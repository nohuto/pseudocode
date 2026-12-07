/*
 * XREFs of ?UnbindOnDetach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindOnDetach(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r15
  int v3; // r14d
  unsigned __int64 v4; // rbx
  GUID *v6; // r10
  __int64 v7; // rax
  _DWORD *v8; // rdi
  struct NDIS_BIND_FILTER_LINK **v9; // rsi
  int v10; // r8d
  struct NDIS_BIND_FILTER_LINK *v11; // rcx
  __int64 v12; // r15
  unsigned __int64 i; // rbx
  __int64 v14; // rax
  _DWORD *v15; // rdi
  __int64 **v16; // rsi
  int v17; // edx
  int v18; // r8d
  bool v19; // cf
  __int64 v20; // rcx
  unsigned __int16 *v21; // rdx
  unsigned __int16 v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int MessageGuid; // [rsp+20h] [rbp-198h]
  char v28[8]; // [rsp+28h] [rbp-190h]
  char v29[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v30[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v31[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0;
  v4 = 0LL;
  v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
  while ( v4 != v2 )
  {
    if ( v4 >= *((unsigned int *)this + 5) )
    {
LABEL_46:
      __fastfail(5u);
    }
    v7 = *((_QWORD *)this + 3);
    v8 = *(_DWORD **)(v7 + 8 * v4);
    v9 = (struct NDIS_BIND_FILTER_LINK **)(v7 + 8 * v4);
    if ( v8[13] || v8[7] )
    {
      v10 = v8[8];
      if ( v3 )
      {
        v8[8] = v10 | 0x400;
        if ( v10 == 0 || !*(_QWORD *)v8 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v29 = v10 | 0x400;
            *(_DWORD *)v28 = v10;
            WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, 5u, 0x1Cu, 0xEu, v6, *(_QWORD *)v28, *(_QWORD *)v29);
          }
          *(_BYTE *)(*(_QWORD *)v8 + 5224LL) = 1;
          memset(v31, 0, sizeof(v31));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v9, v31);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v26,
                0x1Cu,
                0x36u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v31[0].Buffer,
                *(_QWORD *)&v31[0].Length);
            }
          }
LABEL_53:
          v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
        }
      }
      else
      {
        v8[8] = v10 & 0xFFFFFBFF;
        if ( (v10 != 0) != ((v10 & 0xFFFFFBFF) != 0) || !*(_QWORD *)v8 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v29 = v10 & 0xFFFFFBFF;
            *(_DWORD *)v28 = v10;
            WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, 5u, 0x1Cu, 0xEu, v6, *(_QWORD *)v28, *(_QWORD *)v29);
          }
          *(_BYTE *)(*(_QWORD *)v8 + 5224LL) = 1;
          memset(v30, 0, sizeof(v30));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v9, v30);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v25,
                0x1Cu,
                0x35u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v30[0].Buffer,
                *(_QWORD *)&v30[0].Length);
            }
          }
          goto LABEL_53;
        }
      }
      v11 = *v9;
      if ( ((*v9)->BindDriver._p->_t.FilterBindFlags & 8) != 0 )
      {
        if ( v11->BindState.m_unbindReasons )
        {
          LOBYTE(v23) = Ndis::BindState::GetActualBindingState(&v11->BindState);
          if ( !v23 )
          {
            v3 = 1;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF__guid_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v24 + 24,
                  (__int64)WPP_GLOBAL_Control,
                  0x37u,
                  MessageGuid,
                  v24 + 24);
                v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
              }
            }
          }
        }
      }
    }
    ++v4;
  }
  v12 = *((unsigned int *)this + 1);
  for ( i = 0LL; i != v12; ++i )
  {
    if ( i >= *((unsigned int *)this + 1) )
    {
      goto LABEL_46;
    }
    v14 = *((_QWORD *)this + 1);
    v15 = *(_DWORD **)(v14 + 8 * i);
    v16 = (__int64 **)(v14 + 8 * i);
    if ( v3 )
    {
      v17 = v15[8];
      v15[8] = v17 | 0x400;
      if ( v17 == 0 || !*(_QWORD *)v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v29 = v17 | 0x400;
          *(_DWORD *)v28 = v17;
          WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, 5u, 0x1Cu, 0xEu, v6, *(_QWORD *)v28, *(_QWORD *)v29);
          v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
        }
        v19 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v15 + 5224LL) = 1;
        if ( !v19 )
        {
          v20 = **v16;
          v21 = *(unsigned __int16 **)((*v16)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 57;
            goto LABEL_54;
          }
        }
      }
    }
    else
    {
      v18 = v15[8];
      v15[8] = v18 & 0xFFFFFBFF;
      if ( (v18 != 0) != ((v18 & 0xFFFFFBFF) != 0) || !*(_QWORD *)v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v29 = v18 & 0xFFFFFBFF;
          *(_DWORD *)v28 = v18;
          WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, 5u, 0x1Cu, 0xEu, v6, *(_QWORD *)v28, *(_QWORD *)v29);
          v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
        }
        v19 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v15 + 5224LL) = 1;
        if ( !v19 )
        {
          v20 = **v16;
          v21 = *(unsigned __int16 **)((*v16)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = 56;
LABEL_54:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v21,
              0x1Cu,
              v22,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v21,
              v20);
            v6 = (GUID *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
            continue;
          }
        }
      }
    }
  }
}
