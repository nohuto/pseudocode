/*
 * XREFs of ?CheckMissingModifyingFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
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

void __fastcall Ndis::BindRules::CheckMissingModifyingFilter(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // r15
  BOOL v3; // esi
  unsigned __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  struct NDIS_BIND_FILTER_LINK **v8; // r14
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rdx
  char v13[8]; // [rsp+28h] [rbp-190h]
  char v14[8]; // [rsp+30h] [rbp-188h]
  struct _UNICODE_STRING v15[10]; // [rsp+40h] [rbp-178h] BYREF
  struct _UNICODE_STRING v16[10]; // [rsp+E0h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0;
  v4 = 0LL;
  while ( v4 != v2 )
  {
    if ( v4 >= *((unsigned int *)this + 5) )
    {
      __fastfail(5u);
    }
    v6 = *((_QWORD *)this + 3);
    v7 = *(_QWORD *)(v6 + 8 * v4);
    v8 = (struct NDIS_BIND_FILTER_LINK **)(v6 + 8 * v4);
    if ( *(_DWORD *)(v7 + 52) || *(_DWORD *)(v7 + 28) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 80) + 40LL) & 2) != 0 )
      {
        if ( v3 )
        {
          v9 = *(_DWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 32) = v9 | 0x80;
          if ( !v9 || !*(_QWORD *)v7 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v14 = v9 | 0x80;
              *(_DWORD *)v13 = v9;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v13,
                *(_QWORD *)v14);
            }
            *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
            memset(v16, 0, sizeof(v16));
            if ( (unsigned __int8)byte_140132DC3 >= 4u )
            {
              ndisGetBindLinkNameForTracing(*v8, v16);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v12,
                  0x1Cu,
                  0x1Cu,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  v16[0].Buffer,
                  *(_QWORD *)&v16[0].Length);
              }
            }
          }
        }
        else
        {
          v10 = *(_DWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 32) = v10 & 0xFFFFFF7F;
          if ( (v10 != 0) != ((v10 & 0xFFFFFF7F) != 0) || !*(_QWORD *)v7 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v14 = v10 & 0xFFFFFF7F;
              *(_DWORD *)v13 = v10;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v13,
                *(_QWORD *)v14);
            }
            *(_BYTE *)(*(_QWORD *)v7 + 5224LL) = 1;
            memset(v15, 0, sizeof(v15));
            if ( (unsigned __int8)byte_140132DC3 >= 4u )
            {
              ndisGetBindLinkNameForTracing(*v8, v15);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v11,
                  0x1Cu,
                  0x1Bu,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  v15[0].Buffer,
                  *(_QWORD *)&v15[0].Length);
              }
            }
          }
        }
        goto LABEL_6;
      }
      v3 = *(_DWORD *)(v7 + 32) != 0;
      ++v4;
    }
    else
    {
LABEL_6:
      ++v4;
    }
  }
}
