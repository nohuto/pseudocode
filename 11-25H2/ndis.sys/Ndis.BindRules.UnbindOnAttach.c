/*
 * XREFs of ?UnbindOnAttach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindOnAttach(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r15
  int v3; // r14d
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rdi
  struct NDIS_BIND_FILTER_LINK **v8; // rsi
  __int64 v9; // r15
  unsigned __int64 j; // rdi
  __int64 v11; // rax
  _DWORD *v12; // rbx
  __int64 **v13; // rsi
  int v14; // r8d
  bool v15; // cf
  __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // r9
  int v19; // r8d
  struct NDIS_BIND_FILTER_LINK *v20; // r8
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int MessageGuid; // [rsp+20h] [rbp-198h]
  char v25[8]; // [rsp+28h] [rbp-190h]
  char v26[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v27[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v28[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0;
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 5) )
    {
LABEL_52:
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 8 * i);
    v8 = (struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * i);
    if ( v7[13] || v7[7] )
    {
      v19 = v7[8];
      if ( v3 )
      {
        v7[8] = v19 | 0x200;
        if ( v19 == 0 || !*(_QWORD *)v7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v26 = v19 | 0x200;
            *(_DWORD *)v25 = v19;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v25,
              *(_QWORD *)v26);
          }
          *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
          memset(v28, 0, sizeof(v28));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v8, v28);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v23,
                0x1Cu,
                0x31u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v28[0].Buffer,
                *(_QWORD *)&v28[0].Length);
            }
          }
        }
      }
      else
      {
        v7[8] = v19 & 0xFFFFFDFF;
        if ( (v19 != 0) != ((v19 & 0xFFFFFDFF) != 0) || !*(_QWORD *)v7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v26 = v19 & 0xFFFFFDFF;
            *(_DWORD *)v25 = v19;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v25,
              *(_QWORD *)v26);
          }
          *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
          memset(v27, 0, sizeof(v27));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v8, v27);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v22,
                0x1Cu,
                0x30u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v27[0].Buffer,
                *(_QWORD *)&v27[0].Length);
            }
          }
        }
      }
      v20 = *v8;
      p = (*v8)->BindDriver._p;
      if ( (p->_t.FilterBindFlags & 4) != 0
        && !v20->BindState.m_unbindReasons
        && !v20->BindState.PretendBindingActive
        && !v20->BindState.m_bindContext.m_numElements )
      {
        v3 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF__guid_D(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)&p->_t.Guid,
              (__int64)v20,
              0x32u,
              MessageGuid,
              (__int64)&p->_t.Guid);
          }
        }
      }
    }
  }
  v9 = *((unsigned int *)this + 1);
  for ( j = 0LL; j != v9; ++j )
  {
    if ( j >= *((unsigned int *)this + 1) )
    {
      goto LABEL_52;
    }
    v11 = *((_QWORD *)this + 1);
    v12 = *(_DWORD **)(v11 + 8 * j);
    v13 = (__int64 **)(v11 + 8 * j);
    v14 = v12[8];
    if ( v3 )
    {
      v12[8] = v14 | 0x200;
      if ( v14 == 0 || !*(_QWORD *)v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v26 = v14 | 0x200;
          *(_DWORD *)v25 = v14;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v25,
            *(_QWORD *)v26);
        }
        v15 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5224LL) = 1;
        if ( !v15 )
        {
          v16 = **v13;
          v17 = *(unsigned __int16 **)((*v13)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 52;
            goto LABEL_55;
          }
        }
      }
    }
    else
    {
      v12[8] = v14 & 0xFFFFFDFF;
      if ( (v14 != 0) != ((v14 & 0xFFFFFDFF) != 0) || !*(_QWORD *)v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v26 = v14 & 0xFFFFFDFF;
          *(_DWORD *)v25 = v14;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v25,
            *(_QWORD *)v26);
        }
        v15 = (unsigned __int8)byte_140132DC3 < 4u;
        *(_BYTE *)(*(_QWORD *)v12 + 5224LL) = 1;
        if ( !v15 )
        {
          v16 = **v13;
          v17 = *(unsigned __int16 **)((*v13)[10] + 24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v18 = 51;
LABEL_55:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v17,
              0x1Cu,
              v18,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v17,
              v16);
            continue;
          }
        }
      }
    }
  }
}
