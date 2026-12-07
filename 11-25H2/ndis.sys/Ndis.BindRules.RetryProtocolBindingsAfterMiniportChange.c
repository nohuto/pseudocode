/*
 * XREFs of ?RetryProtocolBindingsAfterMiniportChange@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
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

void __fastcall Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange(
        Ndis::BindRules *this,
        struct Ndis::BindStack *a2)
{
  __int64 v3; // rbp
  unsigned __int64 i; // rdi
  __int64 v5; // rax
  _DWORD *v6; // rsi
  struct NDIS_BIND_FILTER_LINK **v7; // r14
  int v8; // r8d
  __int64 v9; // rbp
  unsigned __int64 j; // rdi
  __int64 v11; // rax
  _DWORD *v12; // rsi
  _QWORD **v13; // r14
  int v14; // r8d
  bool v15; // cf
  unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  char v18[8]; // [rsp+28h] [rbp-F0h]
  char v19[8]; // [rsp+30h] [rbp-E8h]
  struct _UNICODE_STRING v20[10]; // [rsp+40h] [rbp-D8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    v3 = *((unsigned int *)this + 5);
    for ( i = 0LL; i != v3; ++i )
    {
      if ( i >= *((unsigned int *)this + 5) )
      {
LABEL_24:
        __fastfail(5u);
      }
      v5 = *((_QWORD *)this + 3);
      v6 = *(_DWORD **)(v5 + 8 * i);
      v7 = (struct NDIS_BIND_FILTER_LINK **)(v5 + 8 * i);
      v8 = v6[8];
      v6[8] = v8 & 0xFFFBFFE3;
      if ( (v8 != 0) != ((v8 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v8 & 0xFFFBFFE3;
          *(_DWORD *)v18 = v8;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        *(_BYTE *)(*(_QWORD *)v6 + 5224LL) = 1;
        memset(v20, 0, sizeof(v20));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v7, v20);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v17,
              0x1Cu,
              0x19u,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v20[0].Buffer,
              *(_QWORD *)&v20[0].Length);
          }
        }
      }
    }
    v9 = *((unsigned int *)this + 1);
    for ( j = 0LL; j != v9; ++j )
    {
      if ( j >= *((unsigned int *)this + 1) )
      {
        goto LABEL_24;
      }
      v11 = *((_QWORD *)this + 1);
      v12 = *(_DWORD **)(v11 + 8 * j);
      v13 = (_QWORD **)(v11 + 8 * j);
      v14 = v12[8];
      v12[8] = v14 & 0xFFFBFFE3;
      if ( (v14 != 0) != ((v14 & 0xFFFBFFE3) != 0) || !*(_QWORD *)v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v19 = v14 & 0xFFFBFFE3;
          *(_DWORD *)v18 = v14;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v18,
            *(_QWORD *)v19);
        }
        v15 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5224LL) = 1;
        if ( !v15 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = *(unsigned __int16 **)((*v13)[10] + 24LL);
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v16,
            0x1Cu,
            0x1Au,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            v16,
            **v13);
        }
      }
    }
  }
}
