/*
 * XREFs of ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140091CBC
 * Callers:
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x14009284C (-GetTiToken@@YAHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z @ 0x140092914 (-GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall ChangeToken(HANDLE TokenHandle, struct _SID_AND_ATTRIBUTES *a2, void **a3)
{
  unsigned int v6; // r12d
  int TokenInformationWithAlloc; // eax
  unsigned int *v8; // r15
  DWORD LastError; // eax
  unsigned __int16 v10; // dx
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v13; // rax
  _TOKEN_GROUPS *TokenGroups; // rbx
  int v15; // eax
  _TOKEN_DEFAULT_DACL *TokenDefaultDacl; // rsi
  DWORD v17; // eax
  unsigned __int16 v18; // dx
  CUser *v19; // rcx
  NTSTATUS v20; // r9d
  HANDLE v21; // rax
  HANDLE v22; // rax
  PTOKEN_PRIMARY_GROUP v23; // rbx
  HANDLE v24; // rax
  HANDLE v25; // rax
  HANDLE v26; // rax
  PTOKEN_PRIVILEGES v27; // rbx
  HANDLE v28; // rax
  PTOKEN_USER v29; // rbx
  HANDLE v30; // rax
  unsigned int Size; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  int v34; // [rsp+78h] [rbp-88h] BYREF
  HANDLE TokenHandlea; // [rsp+80h] [rbp-80h] BYREF
  PTOKEN_PRIMARY_GROUP TokenPrimaryGroup; // [rsp+88h] [rbp-78h] BYREF
  PTOKEN_PRIVILEGES TokenPrivileges; // [rsp+90h] [rbp-70h] BYREF
  PTOKEN_USER TokenUser; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h] BYREF
  PTOKEN_DEFAULT_DACL v40; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-20h] BYREF
  int v43; // [rsp+E8h] [rbp-18h]
  _TOKEN_SOURCE TokenSource; // [rsp+F0h] [rbp-10h] BYREF
  __int128 TokenInformation; // [rsp+100h] [rbp+0h] BYREF
  LARGE_INTEGER ExpirationTime[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+30h]

  v48 = 0LL;
  *a3 = 0LL;
  TokenPrimaryGroup = 0LL;
  v40 = 0LL;
  Src = 0LL;
  TokenPrivileges = 0LL;
  v6 = 0;
  TokenUser = 0LL;
  TokenHandlea = 0LL;
  v34 = 0;
  Size = 0;
  Size_4 = 0;
  TokenInformation = 0LL;
  v42 = 0LL;
  *(_OWORD *)&ExpirationTime[0].LowPart = 0LL;
  v43 = 0;
  v47 = 0LL;
  TokenSource = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  TokenInformationWithAlloc = GetTokenInformationWithAlloc(TokenHandle, TokenGroups, &Src, &Size);
  v8 = (unsigned int *)Src;
  if ( !TokenInformationWithAlloc )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v10 = 16;
LABEL_6:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v10,
        (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
        LastError);
      goto LABEL_72;
    }
    goto LABEL_72;
  }
  v11 = Size;
  ProcessHeap = GetProcessHeap();
  v13 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 0, v11 + 16);
  TokenGroups = v13;
  if ( v13 )
  {
    memcpy_0(v13, v8, Size);
    TokenGroups->Groups[*v8].Attributes = a2->Attributes;
    TokenGroups->Groups[*v8].Sid = a2->Sid;
    ++TokenGroups->GroupCount;
    v15 = GetTokenInformationWithAlloc(TokenHandle, TokenDefaultDacl, (void **)&v40, &Size);
    TokenDefaultDacl = v40;
    if ( v15 )
    {
      if ( (unsigned int)GetTokenInformationWithAlloc(TokenHandle, TokenUser, (void **)&TokenUser, &Size) )
      {
        if ( (unsigned int)GetTokenInformationWithAlloc(TokenHandle, TokenPrivileges, (void **)&TokenPrivileges, &Size) )
        {
          if ( (unsigned int)GetTokenInformationWithAlloc(
                               TokenHandle,
                               TokenPrimaryGroup,
                               (void **)&TokenPrimaryGroup,
                               &Size) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &Size) )
            {
              if ( GetTokenInformation(TokenHandle, TokenSource, &TokenSource, 0x10u, &Size) )
              {
                memset(&ObjectAttributes.RootDirectory, 0, 20);
                ObjectAttributes.SecurityDescriptor = 0LL;
                ObjectAttributes.SecurityQualityOfService = &v42;
                ObjectAttributes.Length = 48;
                LOWORD(v43) = 1;
                v42 = 0x20000000CLL;
                v20 = RtlAdjustPrivilege(2u, 1u, 0, &Size_4);
                if ( v20 >= 0 )
                {
                  v20 = NtCreateToken(
                          &TokenHandlea,
                          0xF01FFu,
                          &ObjectAttributes,
                          TokenPrimary,
                          (PLUID)&TokenInformation + 1,
                          ExpirationTime,
                          TokenUser,
                          TokenGroups,
                          TokenPrivileges,
                          0LL,
                          TokenPrimaryGroup,
                          TokenDefaultDacl,
                          &TokenSource);
                  if ( v20 >= 0 )
                  {
                    v20 = NtQueryInformationToken(TokenHandle, TokenSessionId, &v34, 4u, &Size);
                    if ( v20 >= 0 )
                    {
                      v20 = NtSetInformationToken(TokenHandlea, TokenSessionId, &v34, 4u);
                      if ( v20 >= 0 )
                      {
                        v21 = TokenHandlea;
                        TokenHandlea = 0LL;
                        v6 = 1;
                        *a3 = v21;
                        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                        {
                          WPP_SF_(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0x1Cu,
                            (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids);
                        }
                        goto LABEL_68;
                      }
                      v19 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
LABEL_68:
                        v22 = GetProcessHeap();
                        HeapFree(v22, 0, TokenGroups);
                        v23 = TokenPrimaryGroup;
                        if ( TokenPrimaryGroup )
                        {
                          v24 = GetProcessHeap();
                          HeapFree(v24, 0, v23);
                        }
                        if ( TokenDefaultDacl )
                        {
                          v25 = GetProcessHeap();
                          HeapFree(v25, 0, TokenDefaultDacl);
                        }
                        goto LABEL_72;
                      }
                      v18 = 27;
                    }
                    else
                    {
                      v19 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_68;
                      }
                      v18 = 26;
                    }
                  }
                  else
                  {
                    v19 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_68;
                    }
                    v18 = 25;
                  }
                }
                else
                {
                  v19 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_68;
                  }
                  v18 = 24;
                }
LABEL_18:
                WPP_SF_d(*((_QWORD *)v19 + 2), v18, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids, v20);
                goto LABEL_68;
              }
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_68;
              }
              v17 = GetLastError();
              v18 = 23;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_68;
              }
              v17 = GetLastError();
              v18 = 22;
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_68;
            }
            v17 = GetLastError();
            v18 = 21;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_68;
          }
          v17 = GetLastError();
          v18 = 20;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_68;
        }
        v17 = GetLastError();
        v18 = 19;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_68;
      }
      v17 = GetLastError();
      v18 = 18;
    }
    v19 = WPP_GLOBAL_Control;
    v20 = v17;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v10 = 17;
    goto LABEL_6;
  }
LABEL_72:
  if ( v8 )
  {
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v8);
  }
  v27 = TokenPrivileges;
  if ( TokenPrivileges )
  {
    v28 = GetProcessHeap();
    HeapFree(v28, 0, v27);
  }
  v29 = TokenUser;
  if ( TokenUser )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, v29);
  }
  if ( TokenHandlea )
    CloseHandle(TokenHandlea);
  return v6;
}
