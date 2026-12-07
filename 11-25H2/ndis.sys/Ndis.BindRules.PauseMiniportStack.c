/*
 * XREFs of ?PauseMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::PauseMiniportStack(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rbx
  BOOL v5; // r15d
  __int64 v6; // rax
  _DWORD *v7; // rdi
  struct NDIS_BIND_FILTER_LINK **v8; // rsi
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rsi
  unsigned __int64 i; // rbx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  _QWORD **v15; // r14
  int v16; // r8d
  unsigned int v17; // edx
  bool v18; // cf
  unsigned __int16 *v19; // rdx
  __int64 v20; // rdx
  char v21[8]; // [rsp+28h] [rbp-F0h]
  char v22[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v23[10]; // [rsp+40h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0LL;
  v5 = *((_DWORD *)this + 17) == 0;
  while ( v3 != v2 )
  {
    if ( v3 >= *((unsigned int *)this + 5) )
    {
LABEL_33:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 8 * v3);
    v8 = (struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * v3);
    if ( v7[13] )
    {
      v9 = v7[9];
      if ( v5 )
      {
        v10 = v9 & 0xFFFFFFEF;
      }
      else
      {
        v10 = v9 | 0x10;
      }
      v7[9] = v10;
      if ( (v9 != 0) != (v10 != 0) || !*(_QWORD *)v7 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v22 = v10;
          *(_DWORD *)v21 = v9;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xFu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v21,
            *(_QWORD *)v22);
        }
        *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
        memset(v23, 0, sizeof(v23));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v8, v23);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v20,
              0x1Cu,
              0x42u,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v23[0].Buffer,
              *(_QWORD *)&v23[0].Length);
          }
        }
      }
      v5 = (*v8)->BindState.m_pauseReasons == 0;
    }
    ++v3;
  }
  v11 = *((unsigned int *)this + 1);
  for ( i = 0LL; i != v11; ++i )
  {
    if ( i >= *((unsigned int *)this + 1) )
    {
      goto LABEL_33;
    }
    v13 = *((_QWORD *)this + 1);
    v14 = *(_DWORD **)(v13 + 8 * i);
    v15 = (_QWORD **)(v13 + 8 * i);
    v16 = v14[9];
    if ( v5 )
    {
      v17 = v16 & 0xFFFFFFEF;
    }
    else
    {
      v17 = v16 | 0x10;
    }
    v14[9] = v17;
    if ( (v16 != 0) != (v17 != 0) || !*(_QWORD *)v14 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v22 = v17;
        *(_DWORD *)v21 = v16;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v21,
          *(_QWORD *)v22);
      }
      v18 = (unsigned __int8)byte_140132DC3 < 4u;
      *(_BYTE *)(*(_QWORD *)v14 + 5224LL) = 1;
      if ( !v18 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = *(unsigned __int16 **)((*v15)[10] + 24LL);
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v19,
          0x1Cu,
          0x43u,
          (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
          v19,
          **v15);
      }
    }
  }
}
