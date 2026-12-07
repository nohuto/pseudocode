/*
 * XREFs of MiMapProcessExecutable
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCfgInitializeProcess
 *     MiCommitInitialVadMetadataBits
 *     MiFillPteHierarchy
 *     MiMapAllImageScpPages
 *     MmMapViewOfSectionEx
 *     PsMapSystemDlls
 *     PsSessionCreate
 */

__int64 __fastcall MiMapProcessExecutable(__int64 a1, ULONG_PTR a2, int *a3)
{
  int v3; // eax
  int v7; // eax
  __int64 v8; // r14
  __int64 result; // rax
  unsigned int v10; // r15d
  unsigned __int64 v11; // rcx
  BOOL v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  char v18; // al
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-1h] BYREF
  __int64 v22; // [rsp+80h] [rbp+7h]
  _OWORD v23[4]; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int64 v24; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *(_DWORD *)(a2 + 56);
  memset(v23, 0, 32);
  if ( (v3 & 0x20) == 0 )
  {
    return 3221225545LL;
  }
  if ( (*a3 & 0x80u) == 0 || (result = PsSessionCreate(), (int)result >= 0) )
  {
    v7 = *a3;
    v25 = 0LL;
    v24 = 0LL;
    v20 = 0LL;
    v8 = 4LL;
    v21 = 5LL;
    v22 = 32LL;
    result = MmMapViewOfSectionEx(
               a2,
               a1,
               (__int64 *)&v24,
               &v20,
               &v25,
               (unsigned __int8)(v7 & 0x10) << 25,
               4,
               &v21,
               1u,
               0,
               0LL,
               v19,
               0x2000000);
    v10 = result;
    if ( (int)result >= 0 )
    {
      v11 = v24;
      v12 = 0;
      *(_QWORD *)(a1 + 688) = v24;
      if ( (*a3 & 0x10) != 0 )
      {
        MiFillPteHierarchy(v11, (unsigned __int64 *)v23);
        while ( 1 )
        {
          v17 = *(&v22 + v8--);
          v18 = MI_READ_PTE_LOCK_FREE(v17);
          if ( (v18 & 1) == 0 )
          {
LABEL_17:
            *a3 &= ~0x10u;
            goto LABEL_5;
          }
          if ( v18 < 0 )
          {
            break;
          }
          if ( v8 == 1 )
          {
            goto LABEL_17;
          }
        }
        v12 = (*a3 & 0x20) != 0;
      }
LABEL_5:
      result = PsMapSystemDlls(a1, v12);
      if ( (int)result >= 0 )
      {
        result = MiCfgInitializeProcess(a1);
        if ( (int)result >= 0 )
        {
          result = MiCommitInitialVadMetadataBits(v14, v13, v15, v16);
          if ( (int)result >= 0 )
          {
            MiMapAllImageScpPages(a1);
            return v10;
          }
        }
      }
    }
  }
  return result;
}
