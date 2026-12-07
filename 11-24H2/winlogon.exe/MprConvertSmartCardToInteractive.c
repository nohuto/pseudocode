/*
 * XREFs of ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z
 *     memcpy_0
 *     WlSecureDesktop_midl_user_allocate
 *     WPP_SF_
 */

__int64 __fastcall MprConvertSmartCardToInteractive(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        void **a3,
        unsigned int *a4)
{
  __int64 v6; // rdi
  unsigned __int32 v7; // ebx
  __int64 v8; // rsi
  void *v9; // rdx
  _WORD *v10; // r13
  _DWORD *v11; // rcx
  int v12; // edi
  unsigned __int16 *v13; // r8
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // r12d
  unsigned int v18; // r14d
  _WORD *v19; // rbx
  __int64 v20; // rax
  size_t v21; // r8
  __int64 v22; // r12
  void *v23; // rdx
  unsigned __int16 v24; // r15
  __int64 v25; // r12
  unsigned __int16 *v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rax
  DWORD cbData; // [rsp+34h] [rbp-64h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-58h] BYREF
  _WORD *v34; // [rsp+48h] [rbp-50h]
  unsigned __int16 *v35; // [rsp+50h] [rbp-48h]
  void *Src; // [rsp+58h] [rbp-40h]
  DWORD Type; // [rsp+A8h] [rbp+10h] BYREF
  void **v38; // [rsp+B0h] [rbp+18h]
  unsigned int *v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
  }
  v34 = 0LL;
  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( a2 )
  {
    v6 = *((_QWORD *)a1 + 5);
  }
  else
  {
    v6 = *((_QWORD *)a1 + 4);
  }
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\Notify",
         0,
         0x20019u,
         &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, L"SmartCardLogonNotify", 0LL, &Type, Data, &cbData);
    if ( !v7 && Type == 4 && cbData == 4 && *(_DWORD *)Data )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
      if ( v8 )
      {
        v9 = *(void **)(v6 + 88);
        Src = v9;
        if ( v9 )
        {
          v10 = *(_WORD **)(v6 + 104);
          if ( v10 )
          {
            v11 = *(_DWORD **)(v8 + 16);
            if ( v11 )
            {
              v12 = *v11;
              if ( ((*v11 - 6) & 0xFFFFFFFD) != 0 )
              {
                if ( ((v12 - 13) & 0xFFFFFFFD) != 0 )
                {
                  goto LABEL_48;
                }
                v13 = (unsigned __int16 *)(v11 + 10);
              }
              else
              {
                v13 = (unsigned __int16 *)(v11 + 2);
              }
              v35 = v13;
              v14 = -1LL;
              v15 = -1LL;
              do
              {
                ++v15;
              }
              while ( v10[v15] );
              v16 = -1LL;
              do
              {
                ++v16;
              }
              while ( *((_WORD *)v9 + v16) );
              if ( v12 == 6 || (v17 = 64, v12 == 13) )
              {
                v17 = 56;
              }
              v18 = v17 + *v13 + 2 * (v16 + v15);
              v19 = WlSecureDesktop_midl_user_allocate(v18);
              v34 = v19;
              if ( v19 )
              {
                v20 = -1LL;
                do
                {
                  ++v20;
                }
                while ( v10[v20] );
                v21 = (unsigned __int16)(2 * v20);
                v19[4] = v21;
                v19[5] = v21;
                *((_QWORD *)v19 + 2) = v17;
                memcpy_0(&v19[v17 / 2], v10, v21);
                v22 = (unsigned __int16)v19[4] + v17;
                v23 = Src;
                do
                {
                  ++v14;
                }
                while ( *((_WORD *)Src + v14) );
                v24 = 2 * v14;
                v19[12] = v24;
                v19[13] = v24;
                *((_QWORD *)v19 + 4) = (unsigned int)v22;
                memcpy_0((char *)v19 + v22, v23, v24);
                v25 = (unsigned __int16)v19[12] + (unsigned int)v22;
                v26 = v35;
                v27 = *v35;
                v19[20] = v27;
                v19[21] = v27;
                *((_QWORD *)v19 + 6) = (unsigned int)v25;
                memcpy_0((char *)v19 + v25, (const void *)(*(_QWORD *)(v8 + 16) + *((_QWORD *)v26 + 1)), v27);
                if ( v12 == 6 || v12 == 13 )
                {
                  *(_DWORD *)v19 = 2;
                }
                else if ( v12 == 8 || v12 == 15 )
                {
                  *(_DWORD *)v19 = 7;
                  v28 = *(_QWORD *)(v8 + 16);
                  if ( v12 == 8 )
                  {
                    v29 = *(_QWORD *)(v28 + 40);
                  }
                  else
                  {
                    v29 = *(_QWORD *)(v28 + 72);
                  }
                  *((_QWORD *)v19 + 7) = v29;
                }
                *v38 = *(void **)(v8 + 16);
                *(_QWORD *)(v8 + 16) = v19;
                *v39 = *(_DWORD *)(v8 + 8);
                *(_DWORD *)(v8 + 8) = v18;
                v34 = 0LL;
                v7 = 0;
              }
              else
              {
                v7 = 14;
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    }
  }
LABEL_48:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v7;
}
