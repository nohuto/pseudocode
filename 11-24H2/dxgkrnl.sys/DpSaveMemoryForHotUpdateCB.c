/*
 * XREFs of DpSaveMemoryForHotUpdateCB
 * Callers:
 *     DpiKsrDoKsrSave
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DpSaveMemoryForHotUpdateCB(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  void *v3; // rbp
  __int64 v4; // r8
  unsigned int v5; // esi
  void *v6; // r12
  int v7; // r9d
  char v9; // r15
  _MDL *v11; // rax
  _MDL *v12; // rdi
  int v13; // edx
  int v14; // ecx
  __int64 result; // rax
  int v16; // r9d
  _MDL *PagesForMdl; // rax
  PVOID v18; // rax
  ULONG v19; // esi
  PVOID Pool2; // rax
  int v21; // eax
  __int64 v22; // rax
  GUID v23; // xmm0
  __int64 v24; // r9
  int v25; // eax
  __int64 CacheType; // [rsp+20h] [rbp-68h]
  unsigned int v27; // [rsp+34h] [rbp-54h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h] BYREF
  GUID v29; // [rsp+40h] [rbp-48h] BYREF

  v2 = *a2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v27 = 0;
  v7 = 0;
  v9 = 1;
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)a2 + 1);
    v7 = 1;
    v4 = v2;
    v27 = v2;
  }
  v11 = (_MDL *)*((_QWORD *)a2 + 2);
  v12 = 0LL;
  v13 = v7 + 1;
  if ( v11 )
  {
    v12 = v11;
  }
  else
  {
    v13 = v7;
  }
  v14 = v13 + 1;
  if ( !*((_QWORD *)a2 + 4) )
  {
    v14 = v13;
  }
  if ( v14 != 1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 247;
    return 3221225485LL;
  }
  v16 = a2[6];
  if ( !v16 )
  {
    v9 = 0;
    if ( !v12 )
    {
LABEL_27:
      v29 = 0LL;
      if ( a1 )
      {
        v22 = *(_QWORD *)(a1 + 64);
        if ( v9 )
        {
          v23 = *(GUID *)(v22 + 4936);
        }
        else
        {
          v23 = *(GUID *)(v22 + 4952);
        }
      }
      else
      {
        v23 = GUID_DXGK_KSR_MEMORY;
      }
      v29 = v23;
      if ( v3 )
      {
        v24 = *((_QWORD *)a2 + 6);
        v28 = 0LL;
        LODWORD(CacheType) = a2[10];
        v25 = KsrPersistMemoryWithMetadata((__int64)&v29, (__int64)v3, v4, v24, CacheType, (__int64)&v28);
        v5 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry1(2LL, v25);
          WdLogGlobalForLineNumber = 359;
        }
        goto LABEL_35;
      }
      goto LABEL_37;
    }
LABEL_20:
    v19 = v12->ByteCount >> 12;
    if ( !v19 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 302;
      return 3221225485LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v19, 'trpD');
    v3 = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 311;
      return result;
    }
    v21 = KsrMdlToMemoryRuns((__int64)v12, (__int64)Pool2, v19, (__int64)&v27);
    v5 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 320;
      goto LABEL_35;
    }
    v4 = v27;
    goto LABEL_27;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, (v16 + 4095) & 0xFFFFF000, MmCached, 0x24u);
  v12 = PagesForMdl;
  if ( !PagesForMdl )
  {
    v5 = -1073741670;
    WdLogSingleEntry1(2LL, -1073741670LL);
    WdLogGlobalForLineNumber = 270;
    goto LABEL_16;
  }
  v18 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
  v6 = v18;
  if ( v18 )
  {
    memmove(v18, *((const void **)a2 + 4), (unsigned int)a2[6]);
    goto LABEL_20;
  }
  v5 = -1073741670;
  WdLogSingleEntry1(2LL, -1073741670LL);
  WdLogGlobalForLineNumber = 286;
LABEL_16:
  if ( v3 )
  {
LABEL_35:
    if ( !*a2 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
LABEL_37:
  if ( v12 )
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      MmUnmapLockedPages(v6, v12);
      ExFreePoolWithTag(v12, 0);
    }
  }
  return v5;
}
