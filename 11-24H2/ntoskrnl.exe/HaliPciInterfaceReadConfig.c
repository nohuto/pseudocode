/*
 * XREFs of HaliPciInterfaceReadConfig
 * Callers:
 *     HaliHandlePCIConfigSpaceAccess
 *     HalpKdReadPCIConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciAccessIoConfigSpace
 *     HalpPciAccessMmConfigSpace
 *     HalpPCIAcquireConfigSpaceLock
 *     HalpPCIReleaseConfigSpaceLock
 *     KeBugCheckEx
 *     memset_0
 *     VslAccessPciDevice
 */

__int64 __fastcall HaliPciInterfaceReadConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char *Src,
        ULONG_PTR BugCheckParameter3,
        size_t Size)
{
  ULONG_PTR v6; // rbp
  unsigned int v7; // r14d
  unsigned __int8 v9; // si
  ULONG_PTR *v10; // rcx
  char v11; // r8
  ULONG_PTR *v12; // rdx
  size_t v13; // rbx
  ULONG_PTR v14; // r15
  int v15; // eax
  size_t v17; // [rsp+30h] [rbp-38h]
  unsigned __int8 v18; // [rsp+78h] [rbp+10h] BYREF

  v6 = a3;
  v7 = a2 >> 8;
  v9 = a2;
  v18 = 0;
  if ( HalpIommuSkipPciConfigDisabled )
  {
    goto LABEL_6;
  }
  v10 = (ULONG_PTR *)HalpIommuList;
  v11 = 0;
  if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList )
  {
    goto LABEL_6;
  }
  do
  {
    v12 = v10;
    v10 = (ULONG_PTR *)*v10;
    if ( (v12[59] & 8) != 0
      && *((_DWORD *)v12 + 120) == (unsigned __int16)v7
      && *((_DWORD *)v12 + 121) == v9
      && (((unsigned __int8)v6 ^ *((_BYTE *)v12 + 488)) & 0x1F) == 0
      && (((unsigned __int8)v6 ^ (unsigned __int8)*((_DWORD *)v12 + 122)) & 0xE0) == 0 )
    {
      v11 = 1;
    }
  }
  while ( v10 != &HalpIommuList );
  if ( !v11 )
  {
LABEL_6:
    v13 = (unsigned int)Size;
    v14 = (unsigned int)BugCheckParameter3;
    if ( qword_140FC2088 )
    {
      LODWORD(v17) = Size;
      if ( (__int64 (__fastcall *)(char, int, int, int, int, int, size_t, char *))qword_140FC2088 == VslAccessPciDevice )
      {
        v15 = VslAccessPciDevice(
                0,
                (unsigned __int16)v7,
                v9,
                v6 & 0x1F,
                (unsigned __int8)v6 >> 5,
                BugCheckParameter3,
                v17,
                Src);
      }
      else
      {
        v15 = guard_dispatch_icall_no_overrides(0LL);
      }
      if ( v15 >= 0 )
      {
        goto LABEL_10;
      }
      if ( v15 != -1073741822 )
      {
        KeBugCheckEx(0xC0u, v9, v6, v14, v15);
      }
    }
    HalpPCIAcquireConfigSpaceLock(&v18);
    LODWORD(v17) = 0;
    if ( !HalpPciAccessMmConfigSpace(v7, v9, v6, (__int64)Src, v14, v13, v17)
      && !HalpPciAccessIoConfigSpace(v7, v9, v6, (__int64)Src, v14, v13, 0) )
    {
      memset_0(Src, 255, v13);
    }
    HalpPCIReleaseConfigSpaceLock(v18);
  }
  else
  {
    LODWORD(v13) = Size;
    memset_0(Src, 255, (unsigned int)Size);
  }
LABEL_10:
  if ( (unsigned int)v13 >= 2 && *(_WORD *)Src != 0xFFFF && v9 > (unsigned int)HalpMaxPciBus )
  {
    HalpMaxPciBus = v9;
  }
  return (unsigned int)v13;
}
