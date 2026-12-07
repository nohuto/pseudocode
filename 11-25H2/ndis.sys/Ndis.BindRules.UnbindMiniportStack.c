/*
 * XREFs of ?UnbindMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindMiniportStack(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  int v2; // r12d
  __int64 v3; // r14
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  Ndis::BindState *v7; // rdi
  struct NDIS_BIND_FILTER_LINK **v8; // rsi
  unsigned int m_unbindReasons; // edx
  __int64 v10; // r14
  unsigned __int64 j; // rdi
  __int64 v12; // rax
  _DWORD *v13; // rbx
  __int64 **v14; // rsi
  int v15; // r8d
  bool v16; // cf
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdx
  unsigned __int16 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  char v22[8]; // [rsp+28h] [rbp-190h]
  char v23[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v24[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v25[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((_DWORD *)this + 16);
  v3 = *((unsigned int *)this + 5);
  for ( i = 0LL; i != v3; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_38:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(Ndis::BindState **)(v6 + 8 * i);
    v8 = (struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i);
    if ( v2 )
    {
      if ( Ndis::BindState::SetBinding(v7, (enum BINDING_ENABLED_OR_DISABLED)(v2 != 0), Reason_MiniportNotReady) )
      {
        memset(v25, 0, sizeof(v25));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v8, v25);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              0x1Cu,
              0x3Bu,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v25[0].Buffer,
              *(_QWORD *)&v25[0].Length);
          }
        }
      }
    }
    else
    {
      m_unbindReasons = v7->m_unbindReasons;
      v7->m_unbindReasons = m_unbindReasons & 0xFFFDFFFF;
      if ( (m_unbindReasons != 0) != ((m_unbindReasons & 0xFFFDFFFF) != 0) || !v7->Miniport )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v23 = m_unbindReasons & 0xFFFDFFFF;
          *(_DWORD *)v22 = m_unbindReasons;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v22,
            *(_QWORD *)v23);
        }
        v7->Miniport->BindEngine.m_isDirty = 1;
        memset(v24, 0, sizeof(v24));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v8, v24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v20,
              0x1Cu,
              0x3Au,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v24[0].Buffer,
              *(_QWORD *)&v24[0].Length);
          }
        }
      }
    }
  }
  v10 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v10; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_38;
    }
    v12 = *((_QWORD *)this + 1);
    v13 = *(_DWORD **)(v12 + 8 * j);
    v14 = (__int64 **)(v12 + 8 * j);
    v15 = v13[8];
    if ( v2 )
    {
      v13[8] = v15 | 0x20000;
      if ( v15 == 0 || !*(_QWORD *)v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v23 = v15 | 0x20000;
          *(_DWORD *)v22 = v15;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v22,
            *(_QWORD *)v23);
        }
        v16 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v13 + 5224LL) = 1;
        if ( !v16 )
        {
          v17 = **v14;
          v18 = *(unsigned __int16 **)((*v14)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v19 = 61;
            goto LABEL_42;
          }
        }
      }
    }
    else
    {
      v13[8] = v15 & 0xFFFDFFFF;
      if ( (v15 != 0) != ((v15 & 0xFFFDFFFF) != 0) || !*(_QWORD *)v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v23 = v15 & 0xFFFDFFFF;
          *(_DWORD *)v22 = v15;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v22,
            *(_QWORD *)v23);
        }
        v16 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v13 + 5224LL) = 1;
        if ( !v16 )
        {
          v17 = **v14;
          v18 = *(unsigned __int16 **)((*v14)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v19 = 60;
LABEL_42:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v18,
              0x1Cu,
              v19,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v18,
              v17);
            continue;
          }
        }
      }
    }
  }
}
