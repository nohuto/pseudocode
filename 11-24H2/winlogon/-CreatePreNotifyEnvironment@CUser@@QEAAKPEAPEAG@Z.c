/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x1400060C0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140006038 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x140006648 (-AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x1400066B0 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  ULONG v6; // edi
  CUser *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  const WCHAR *v10; // rdx
  int inited; // eax
  ULONG v12; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  const WCHAR *v14; // rdx
  int v15; // eax
  ULONG v16; // eax
  struct _UNICODE_STRING *v17; // r8
  const WCHAR *v18; // rax
  __int64 v19; // r8
  char *v20; // r15
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  WCHAR *v27; // rsi
  unsigned int v28; // r15d
  DWORD LastError; // eax
  CUser *v30; // rcx
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+90h] [rbp+18h] BYREF
  const WCHAR *v35; // [rsp+98h] [rbp+20h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 33LL;
LABEL_9:
      v9 = v6;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v9);
    }
  }
  else
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 11);
    DestinationString = 0LL;
    if ( v10 && *v10 && (inited = RtlInitUnicodeStringEx(&DestinationString, v10), inited < 0) )
    {
      v12 = RtlNtStatusToDosError(inited);
    }
    else
    {
      p_DestinationString = &DestinationString;
      if ( !DestinationString.Buffer )
        p_DestinationString = 0LL;
      v12 = NotifySetEnvironmentVariableUnicode(a2, L"USERNAME", p_DestinationString);
    }
    v6 = v12;
    if ( v12 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 34LL;
        goto LABEL_9;
      }
    }
    else
    {
      v14 = (const WCHAR *)*((_QWORD *)this + 13);
      DestinationString = 0LL;
      if ( v14 && *v14 && (v15 = RtlInitUnicodeStringEx(&DestinationString, v14), v15 < 0) )
      {
        v16 = RtlNtStatusToDosError(v15);
      }
      else
      {
        v17 = &DestinationString;
        if ( !DestinationString.Buffer )
          v17 = 0LL;
        v16 = NotifySetEnvironmentVariableUnicode(a2, L"USERDOMAIN", v17);
      }
      v6 = v16;
      if ( v16 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 35LL;
          goto LABEL_9;
        }
      }
      else
      {
        v18 = (const WCHAR *)AllocServerName((struct _UNICODE_STRING *)(*((_QWORD *)this + 30) + 136LL));
        v35 = v18;
        if ( !v18 || (v6 = NotifySetEnvironmentVariable(a2, L"LOGONSERVER", v18), UHHeapFree(&v35), !v6) )
        {
          v19 = *((_QWORD *)this + 30);
          v20 = (char *)this + 240;
          if ( *(_QWORD *)(v19 + 112) )
          {
            v21 = NotifySetEnvironmentVariableUnicode(a2, L"PROFILEPATH", (struct _UNICODE_STRING *)(v19 + 104));
            v6 = v21;
            if ( v21 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 37LL;
                v9 = v21;
                goto LABEL_10;
              }
              return v6;
            }
            v20 = (char *)this + 240;
          }
          v22 = *((_QWORD *)this + 30);
          if ( *(_QWORD *)(v22 + 80)
            && (v23 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v22 + 72)),
                (v6 = v23) != 0) )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v8 = 38LL;
              v9 = v23;
              goto LABEL_10;
            }
          }
          else
          {
            v24 = *(_QWORD *)v20;
            v25 = *(_QWORD *)(*(_QWORD *)v20 + 128LL);
            if ( v25
              && *(_WORD *)(v24 + 120) == 4
              && *(_WORD *)(v25 + 2) == 58
              && (v26 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDRIVE", (struct _UNICODE_STRING *)(v24 + 120)),
                  (v6 = v26) != 0) )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v8 = 39LL;
                v9 = v26;
                goto LABEL_10;
              }
            }
            else
            {
              nSize = 75;
              v27 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
              if ( v27 )
              {
                v28 = 0;
                while ( v28 < 3 )
                {
                  if ( GetUserNameExW(NameDnsDomain, v27, &nSize) )
                    break;
                  LastError = GetLastError();
                  v6 = LastError;
                  if ( LastError == 1332 )
                    break;
                  if ( LastError == 122 || LastError == 234 )
                  {
                    HeapFree(*((HANDLE *)this + 1), 0, v27);
                    v27 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
                    if ( !v27 )
                      break;
                  }
                  else
                  {
                    if ( LastError == 1355 )
                      break;
                    ++v28;
                  }
                }
                v30 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40LL,
                    &WPP_b6df8d0552013343f960c47a91758575_Traceguids,
                    v6);
                  v30 = WPP_GLOBAL_Control;
                }
                if ( v6 )
                {
                  v6 = 0;
                }
                else
                {
                  for ( i = v27; *i; ++i )
                  {
                    if ( *i == 92 )
                    {
                      *i = 0;
                      NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v27);
                      goto LABEL_87;
                    }
                  }
                  if ( v30 != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)v30 + 28) & 0x20) != 0
                    && *((_BYTE *)v30 + 25) >= 2u )
                  {
                    WPP_SF_(*((_QWORD *)v30 + 2), 41LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
                  }
                }
LABEL_87:
                if ( v27 )
                  HeapFree(*((HANDLE *)this + 1), 0, v27);
              }
            }
          }
          return v6;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 36LL;
          goto LABEL_9;
        }
      }
    }
  }
  return v6;
}
