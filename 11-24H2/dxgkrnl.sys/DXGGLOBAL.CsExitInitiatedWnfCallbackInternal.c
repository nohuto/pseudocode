/*
 * XREFs of ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 * Callers:
 *     ?CsExitInitiatedWnfCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::CsExitInitiatedWnfCallbackInternal(DXGGLOBAL *this, __int64 a2, __int64 a3)
{
  char v4; // r12
  char *v5; // r13
  char *v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rdi
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // r14
  LARGE_INTEGER v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  LONGLONG v15; // rax
  char v16; // dl
  unsigned int v17; // r14d
  volatile __int32 *v18; // rsi
  int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  DXGADAPTERLISTLOCK *v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  LONGLONG v25; // [rsp+70h] [rbp-98h] BYREF
  DXGGLOBAL *v26; // [rsp+78h] [rbp-90h]
  _BYTE v27[144]; // [rsp+88h] [rbp-80h] BYREF

  v24 = a3;
  v26 = this;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 516, 1, 0) && *((_QWORD *)this + 237) != a2 )
  {
    *((_QWORD *)this + 237) = a2;
    v4 = 0;
    v21 = (DXGGLOBAL *)((char *)this + 672);
    DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
    v5 = (char *)this + 800;
    LODWORD(v22) = 1;
    v6 = (char *)*((_QWORD *)this + 100);
    v7 = v24;
LABEL_5:
    while ( v6 != v5 && v6 )
    {
      v8 = (__int64)v6;
      v6 = *(char **)v6;
      if ( *(_QWORD *)(v8 + 3176) && *(_DWORD *)(v8 + 3428) && *(_DWORD *)(v8 + 3416) )
      {
        _m_prefetchw((const void *)(v8 + 24));
        v9 = *(_QWORD *)(v8 + 24);
        do
        {
          if ( !v9 )
          {
            WdLogSingleEntry1(3LL, v8);
            WdLogGlobalForLineNumber = 1190;
            goto LABEL_5;
          }
          v10 = v9;
          v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v9 + 1, v9);
        }
        while ( v10 != v9 );
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, (struct DXGADAPTER *const)v8, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
        v11 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
        PerformanceFrequency.QuadPart = 0LL;
        v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v13 = *(unsigned int *)(v8 + 420);
        v14 = *(unsigned int *)(v8 + 424);
        v15 = 1000000 * (v12.QuadPart - v7) / PerformanceFrequency.QuadPart;
        if ( (unsigned int)dword_140169670 > 5
          && (qword_140169680 & 0x400000000004LL) != 0
          && (qword_140169688 & 0x400000000004LL) == qword_140169688 )
        {
          v25 = v15;
          v19 = v14;
          v20 = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            qword_140169688 & 0x400000000004LL,
            byte_140146162,
            v13,
            v14,
            (__int64)&v20,
            (__int64)&v19,
            (__int64)&v25);
        }
        if ( (int)v11 < 0 )
        {
          WdLogSingleEntry2(3LL, v8, v11);
          WdLogGlobalForLineNumber = 1185;
        }
        else
        {
          v16 = 0;
          v17 = 0;
          if ( *(_DWORD *)(v8 + 3416) )
          {
            do
            {
              if ( !*(_DWORD *)(520LL * v17 + *(_QWORD *)(v8 + 3272) + 208) )
              {
                DXGADAPTER::SetPowerComponentActiveCBInternal((DXGADAPTER *)v8, v17, 1u, 0);
                v16 = 1;
              }
              ++v17;
            }
            while ( v17 < *(_DWORD *)(v8 + 3416) );
            if ( v16 )
            {
              v4 = 1;
              _InterlockedAdd((volatile signed __int32 *)(v8 + 3952), 1u);
            }
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
      }
    }
    v18 = (volatile __int32 *)v26;
    if ( v4 && KeSetTimer((PKTIMER)((char *)v26 + 1904), (LARGE_INTEGER)-10000000LL, (PKDPC)((char *)v26 + 1968)) )
    {
      DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v21);
      DXGGLOBAL::ReleaseComponentReferencesHelper((DXGGLOBAL *)v18);
    }
    _InterlockedExchange(v18 + 516, 0);
    if ( (_DWORD)v22 == 1 )
    {
      DXGADAPTERLISTLOCK::ReleaseShared(v21);
    }
    else if ( (_DWORD)v22 == 2 )
    {
      DXGADAPTERLISTLOCK::ReleaseExclusive(v21);
    }
  }
}
