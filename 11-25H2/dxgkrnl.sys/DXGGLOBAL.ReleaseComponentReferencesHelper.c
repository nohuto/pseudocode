/*
 * XREFs of ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?CsExitInitiatedReleaseComponentReferencesPassiveLevel@@YAXPEAX@Z
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::ReleaseComponentReferencesHelper(DXGGLOBAL *this)
{
  DXGADAPTERLISTLOCK *v1; // rbp
  _QWORD **v2; // r14
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  int v7; // eax
  unsigned int i; // esi
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = (DXGGLOBAL *)((char *)this + 672);
  v2 = (_QWORD **)((char *)this + 800);
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v3 = *v2;
LABEL_2:
  while ( v3 != v2 && v3 )
  {
    v4 = (__int64)v3;
    v3 = (_QWORD *)*v3;
    if ( *(_DWORD *)(v4 + 3952) )
    {
      _m_prefetchw((const void *)(v4 + 24));
      v5 = *(_QWORD *)(v4 + 24);
      do
      {
        if ( !v5 )
        {
          WdLogSingleEntry1(3LL, v4);
          WdLogGlobalForLineNumber = 985;
          goto LABEL_2;
        }
        v6 = v5;
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 24), v5 + 1, v5);
      }
      while ( v6 != v5 );
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v9, (struct DXGADAPTER *const)v4, 0LL);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v4);
      v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v9, 0LL);
      if ( v7 >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)(v4 + 3416); ++i )
        {
          if ( !*(_DWORD *)(520LL * i + *(_QWORD *)(v4 + 3272) + 208) )
          {
            DXGADAPTER::SetPowerComponentIdleCBInternal((DXGADAPTER *)v4, i, 0);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 3952));
      }
      else
      {
        WdLogSingleEntry2(3LL, v4, v7);
        WdLogGlobalForLineNumber = 980;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v9);
    }
  }
  DXGADAPTERLISTLOCK::ReleaseShared(v1);
}
