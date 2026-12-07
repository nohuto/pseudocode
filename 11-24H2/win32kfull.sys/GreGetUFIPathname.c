/*
 * XREFs of ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 * Callers:
 *     NtGdiGetUFIPathname
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     memmove
 */

__int64 __fastcall GreGetUFIPathname(
        struct _UNIVERSAL_FONT_ID *a1,
        unsigned int *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        int *a7,
        unsigned int *a8,
        void *Address,
        int *a10,
        unsigned int *a11)
{
  unsigned int v11; // r13d
  struct PFE *PFEFromUFI; // rax
  int v15; // edx
  struct PFE *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r12
  SIZE_T v19; // rdi
  PVOID v20; // r14
  const struct PFF *v21; // r13
  unsigned int v22; // ecx
  PVOID MappedBase; // [rsp+28h] [rbp-60h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v26[5]; // [rsp+40h] [rbp-48h] BYREF
  int v27; // [rsp+68h] [rbp-20h]

  v11 = a4;
  PFEFromUFI = ppfeGetPFEFromUFI(a1, a6 & 5, 1LL, a4);
  v16 = PFEFromUFI;
  ViewSize[1] = (ULONG_PTR)PFEFromUFI;
  if ( !PFEFromUFI )
  {
    return 0LL;
  }
  v17 = *(_QWORD *)PFEFromUFI;
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v17 + 36);
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(v17 + 32);
  }
  if ( a3 )
  {
    v18 = *(unsigned int *)(v17 + 32);
    if ( (unsigned int)v18 > v11 )
    {
      return 0LL;
    }
    memmove(a3, *(const void **)(v17 + 24), 2 * v18);
    memset(&a3[v18], 0, 2LL * (v11 - (unsigned int)v18));
  }
  if ( a7 )
  {
    *a7 = *((_DWORD *)v16 + 3) & 0x40;
  }
  if ( (*((_DWORD *)v16 + 3) & 0x40) == 0 )
  {
    goto LABEL_17;
  }
  ViewSize[0] = 0LL;
  v19 = *(unsigned int *)(**(_QWORD **)(v17 + 208) + 24LL);
  if ( a8 )
  {
    *a8 = v19;
  }
  if ( !Address )
  {
    goto LABEL_17;
  }
  MappedBase = 0LL;
  if ( MmMapViewInSessionSpace(*(PVOID *)(**(_QWORD **)(v17 + 208) + 32LL), &MappedBase, ViewSize) < 0 )
  {
    return 0LL;
  }
  ProbeForWrite(Address, v19, 1u);
  v20 = MappedBase;
  memmove(Address, (char *)MappedBase + 16, v19);
  v26[0] = 0LL;
  v26[1] = 0LL;
  v26[2] = v20;
  v26[3] = 0LL;
  v26[4] = 0LL;
  v27 = 3;
  Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v26);
LABEL_17:
  if ( a10 )
  {
    if ( a11 )
    {
      *a10 = 0;
      *a11 = 0;
      v21 = *(const struct PFF **)v16;
      if ( UmfdIsUmfdTrueTypePff(*(const struct PFF **)v16, v15) )
      {
        v22 = *((_DWORD *)v21 + 54);
        if ( v22 >= 4 && (v22 & 1) == 0 )
        {
          *a11 = (unsigned int)(*((_DWORD *)v16 + 22) - 1) >> 1;
          *a10 = 1;
        }
      }
    }
  }
  return 1LL;
}
