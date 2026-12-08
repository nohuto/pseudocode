/*
 * XREFs of DpiFdoQueryAdapterInfoIntegratedDisplay
 * Callers:
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     memmove
 *     memset
 */

__int64 __fastcall DpiFdoQueryAdapterInfoIntegratedDisplay(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // r13
  __int64 v5; // rdx
  __int16 v8; // ax
  unsigned __int16 v9; // ax
  _DWORD *Pool2; // rax
  __int64 v11; // r14
  _DWORD *v12; // rsi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // r8
  UINT v16; // eax
  DXGADAPTER *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  struct _DXGKARG_QUERYADAPTERINFO v21; // [rsp+20h] [rbp-60h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h]
  __int128 v23; // [rsp+60h] [rbp-20h]
  __int128 v24; // [rsp+70h] [rbp-10h]
  int v25; // [rsp+B0h] [rbp+30h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(unsigned __int16 *)(a2 + 92);
  v25 = v2;
  memset(&v21, 0, sizeof(v21));
  if ( (unsigned int)v5 <= 0x7C )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 1254;
    return 3221225485LL;
  }
  *(_WORD *)(a2 + 94) = v5 - 124;
  if ( (unsigned __int16)(v5 - 124) < 0x80u )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 1269;
    return 3221225485LL;
  }
  v8 = (v5 - 124) & 0xFF80;
  *(_WORD *)(a2 + 94) = v8;
  v9 = v8 + 124;
  if ( v9 != (_WORD)v5 )
  {
    WdLogSingleEntry1(3LL, v5 - v9);
    WdLogGlobalForLineNumber = 1278;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 92), 'trpD');
  v11 = 0LL;
  v12 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, *(unsigned __int16 *)(a2 + 92));
    v14 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    LODWORD(v13) = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)&v21.Type = 0LL;
      v21.pInputData = &v25;
      v16 = *(unsigned __int16 *)(a2 + 92);
      *(&v21.InputDataSize + 1) = 0;
      v21.Type = DXGKQAITYPE_INTEGRATED_DISPLAY_DESCRIPTOR;
      *(_OWORD *)&v21.OutputDataSize = 0LL;
      v21.OutputDataSize = v16;
      v21.InputDataSize = 4;
      v21.pOutputData = v12;
      v17 = *(DXGADAPTER **)(v3 + 4032);
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v13 = (int)DXGADAPTER::DdiQueryAdapterInfo(v17, &v21, v15);
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v18);
      if ( (int)v13 >= 0 )
      {
        **(_DWORD **)(a2 + 104) = *v12;
        v19 = *(_QWORD *)(a2 + 104);
        *(_OWORD *)(v19 + 8) = *(_OWORD *)(v12 + 2);
        *(_OWORD *)(v19 + 24) = *(_OWORD *)(v12 + 6);
        *(_OWORD *)(v19 + 40) = *(_OWORD *)(v12 + 10);
        *(_QWORD *)(v19 + 56) = *((_QWORD *)v12 + 7);
        *(_DWORD *)(*(_QWORD *)(a2 + 104) + 64LL) = v12[16];
        v20 = *(_QWORD *)(a2 + 104);
        *(_OWORD *)(v20 + 68) = *(_OWORD *)(v12 + 17);
        *(_OWORD *)(v20 + 84) = *(_OWORD *)(v12 + 21);
        *(_OWORD *)(v20 + 100) = *(_OWORD *)(v12 + 25);
        *(_DWORD *)(v20 + 116) = v12[29];
        do
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 104) + v11 + 120) = *((_BYTE *)v12 + v11 + 120);
          ++v11;
        }
        while ( v11 < 4 );
        memmove(*(void **)(a2 + 112), v12 + 31, *(unsigned __int16 *)(a2 + 94));
      }
      else
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 1332;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 1314;
    }
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    LODWORD(v13) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 1295;
  }
  return (unsigned int)v13;
}
