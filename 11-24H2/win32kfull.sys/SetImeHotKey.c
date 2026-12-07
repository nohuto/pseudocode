/*
 * XREFs of ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callers:
 *     NtUserSetImeHotKey
 * Callees:
 *     ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 *     ?FindImeHotKeyByID@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@K@Z
 *     ?FindImeHotKeyByKeyWithLang@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@IIIG@Z
 *     ?GetHotKeyLangID@@YAGK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall SetImeHotKey(__int64 a1, int a2, int a3, HKL a4, unsigned int a5)
{
  HKL v6; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  unsigned __int16 HotKeyLangID; // bx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByKeyWithLang; // rbx
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct _tagIMEHOTKEYOBJ *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ecx
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // rax
  _QWORD **v31; // rdx
  _QWORD *i; // rcx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByHkl; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  struct _tagIMEHOTKEYOBJ *v38; // rbx
  __int64 v39; // rax
  struct _tagIMEHOTKEYOBJ *v40; // rcx

  v6 = (HKL)(int)a1;
  switch ( a5 )
  {
    case 1u:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
      {
        UserSessionState = W32GetUserSessionState(v33);
        ImeHotKeyByHkl = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13960), v6);
      }
      else
      {
        v37 = W32GetUserSessionState(v33);
        ImeHotKeyByHkl = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v37 + 13960), (int)v6);
      }
      v38 = ImeHotKeyByHkl;
      if ( ImeHotKeyByHkl )
      {
        v39 = W32GetUserSessionState(v36);
        v40 = *(struct _tagIMEHOTKEYOBJ **)(v39 + 13960);
        if ( v38 == v40 )
        {
          *(_QWORD *)(v39 + 13960) = *(_QWORD *)v38;
LABEL_51:
          Win32FreePool(v38);
          return 1LL;
        }
        while ( v40 )
        {
          if ( *(struct _tagIMEHOTKEYOBJ **)v40 == v38 )
          {
            *(_QWORD *)v40 = *(_QWORD *)v38;
            goto LABEL_51;
          }
          v40 = *(struct _tagIMEHOTKEYOBJ **)v40;
        }
        return 0LL;
      }
      goto LABEL_53;
    case 2u:
      if ( (_WORD)a3 == 231 )
      {
        return 0LL;
      }
      HotKeyLangID = GetHotKeyLangID(a1);
      v13 = W32GetUserSessionState(v12);
      ImeHotKeyByKeyWithLang = FindImeHotKeyByKeyWithLang(
                                 *(struct _tagIMEHOTKEYOBJ **)(v13 + 13960),
                                 a2 & 0xF,
                                 (unsigned __int16)a2 & 0xC000,
                                 a3,
                                 HotKeyLangID);
      if ( ImeHotKeyByKeyWithLang )
      {
        if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (unsigned int)((_DWORD)v6 - 67175425) > 0xFBFDFBFF )
          {
            if ( *((_DWORD *)ImeHotKeyByKeyWithLang + 2) != (_DWORD)v6 )
            {
              goto LABEL_31;
            }
            goto LABEL_18;
          }
          v16 = *((_QWORD *)ImeHotKeyByKeyWithLang + 3) == (_QWORD)a4;
        }
        else
        {
          v16 = *((_DWORD *)ImeHotKeyByKeyWithLang + 2) == (_DWORD)v6;
        }
        if ( !v16 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v17 = W32GetUserSessionState(v14);
        ImeHotKeyByKeyWithLang = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v17 + 13960), (int)v6);
      }
LABEL_18:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a4 )
        {
          v19 = W32GetUserSessionState(v18);
          v20 = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(v19 + 13960), a4);
          if ( v20 )
          {
            if ( v20 != ImeHotKeyByKeyWithLang )
            {
              if ( (unsigned int)((_DWORD)v6 - 256) > 0x1F )
              {
                ImeHotKeyByKeyWithLang = v20;
LABEL_24:
                *((_DWORD *)ImeHotKeyByKeyWithLang + 4) = a2;
                *((_DWORD *)ImeHotKeyByKeyWithLang + 3) = a3;
                *((_QWORD *)ImeHotKeyByKeyWithLang + 3) = a4;
                if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
                  && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
                {
                  *((_DWORD *)ImeHotKeyByKeyWithLang + 2) = (_DWORD)v6;
                }
                return 1LL;
              }
LABEL_31:
              v25 = 1409;
LABEL_54:
              UserSetLastError(v25);
              return 0LL;
            }
          }
        }
      }
      if ( ImeHotKeyByKeyWithLang )
      {
        goto LABEL_24;
      }
      if ( !(unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() || !a4 )
      {
        goto LABEL_33;
      }
      v22 = W32GetUserSessionState(v21);
      if ( FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v22 + 13960), (int)a4) )
      {
        goto LABEL_31;
      }
      v26 = PtiCurrent(v24, v23);
      if ( HKLtoPKL((__int64)v26, (__int64)a4) )
      {
LABEL_33:
        v27 = Win32AllocPoolZInit(32LL, 1751741269LL);
        v29 = (_QWORD *)v27;
        if ( v27 )
        {
          *(_QWORD *)v27 = 0LL;
          *(_DWORD *)(v27 + 8) = (_DWORD)v6;
          *(_DWORD *)(v27 + 16) = a2;
          *(_DWORD *)(v27 + 12) = a3;
          *(_QWORD *)(v27 + 24) = a4;
          v30 = W32GetUserSessionState(v28);
          v31 = *(_QWORD ***)(v30 + 13960);
          if ( v31 )
          {
            for ( i = *v31; i; i = (_QWORD *)*i )
            {
              v31 = (_QWORD **)i;
            }
            *v31 = v29;
          }
          else
          {
            *(_QWORD *)(v30 + 13960) = v29;
          }
          return 1LL;
        }
        v25 = 14;
        goto LABEL_54;
      }
LABEL_53:
      v25 = 87;
      goto LABEL_54;
    case 3u:
      v9 = *(_QWORD **)(W32GetUserSessionState(a1) + 13960);
      if ( v9 )
      {
        do
        {
          v10 = (_QWORD *)*v9;
          Win32FreePool(v9);
          v9 = v10;
        }
        while ( v10 );
      }
      *(_QWORD *)(W32GetUserSessionState(v9) + 13960) = 0LL;
      return 1LL;
  }
  return 0LL;
}
