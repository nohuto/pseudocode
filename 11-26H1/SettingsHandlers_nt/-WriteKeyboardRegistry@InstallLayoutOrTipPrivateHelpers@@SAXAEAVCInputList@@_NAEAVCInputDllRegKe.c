/*
 * XREFs of ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x180262860
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CalculateKeyboardSubstituteLayoutForEntry@InstallLayoutOrTipPrivateHelpers@@SAXKPEAUInputContainer@@AEAVCInputList@@@Z @ 0x18025EB98 (-CalculateKeyboardSubstituteLayoutForEntry@InstallLayoutOrTipPrivateHelpers@@SAXKPEAUInputContai.c)
 *     ?GetHKLFromLayout@@YAPEAUHKL__@@GK@Z @ 0x18026040C (-GetHKLFromLayout@@YAPEAUHKL__@@GK@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x180261FFC (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z @ 0x180262668 (-WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z.c)
 *     ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z @ 0x180262A8C (-WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDll.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteKeyboardRegistry(
        struct CInputList *a1,
        char a2,
        struct CInputDllRegKey *a3,
        struct CInputDllRegKey *a4,
        struct CInputDllRegKey *a5)
{
  int v9; // ecx
  __int64 *v10; // r14
  unsigned int v11; // esi
  unsigned int v12; // ebp
  unsigned __int16 *v13; // rbx
  __int64 v14; // r9
  HKL KeyboardLayoutW; // rax
  char v16; // r8
  unsigned int v17; // ebx
  __int64 i; // rax
  unsigned int v19; // edx
  HKL HKLFromLayout; // rax
  HKL pvParam; // [rsp+20h] [rbp-78h] BYREF
  HKL v22; // [rsp+28h] [rbp-70h] BYREF
  struct CInputDllRegKey *v23; // [rsp+30h] [rbp-68h]
  WCHAR pwszKLID[8]; // [rsp+38h] [rbp-60h] BYREF
  __int16 v25; // [rsp+48h] [rbp-50h]

  v23 = a5;
  CInputDllRegKey::RecurseDeleteKey(a3, &LocaleName, 0);
  CInputDllRegKey::RecurseDeleteKey(a4, &LocaleName, 0);
  v9 = *(_DWORD *)a1;
  v10 = (__int64 *)((char *)a1 + 8);
  v11 = 0;
  v12 = 1;
  if ( *(_DWORD *)a1 )
  {
    v13 = (unsigned __int16 *)*v10;
    if ( *v10 )
    {
      do
      {
        if ( v11 >= *((_DWORD *)a1 + 1) )
          break;
        if ( *((_DWORD *)v13 + 1) )
        {
          if ( *((_BYTE *)v13 + 16) )
          {
            if ( *((_DWORD *)v13 + 1) != *v13 )
              InstallLayoutOrTipPrivateHelpers::CalculateKeyboardSubstituteLayoutForEntry(
                v11,
                (struct InputContainer *)v13,
                a1);
            InstallLayoutOrTipPrivateHelpers::WriteKeyboardToRegistry((struct InputContainer *)v13, v12, a3, a4);
            if ( a2 )
            {
              v14 = *((unsigned int *)v13 + 2);
              v25 = 0;
              *(_OWORD *)pwszKLID = 0LL;
              if ( !(_DWORD)v14 )
                v14 = *((unsigned int *)v13 + 1);
              StringCchPrintfW((unsigned __int16 *)pwszKLID, 9uLL, (size_t *)L"%08x", v14);
              KeyboardLayoutW = LoadKeyboardLayoutW(pwszKLID, 0x82u);
              if ( v12 == 1 )
              {
                v22 = KeyboardLayoutW;
                pvParam = 0LL;
                SystemParametersInfoW(0x59u, 0, &pvParam, 0);
                if ( v22 )
                {
                  if ( v22 != pvParam )
                    SystemParametersInfoW(0x5Au, 0, &v22, 0);
                }
              }
            }
            ++v12;
          }
          v16 = *((_BYTE *)v13 + 18) && *((_BYTE *)v13 + 16);
          InstallLayoutOrTipPrivateHelpers::WriteHiddenDummyLayoutRegistry(*v13, *((_DWORD *)v13 + 1), v16, (HKEY *)v23);
        }
        v9 = *(_DWORD *)a1;
        if ( ++v11 >= *(_DWORD *)a1 )
          break;
        v13 = (unsigned __int16 *)(*((_QWORD *)a1 + 1) + 700LL * v11);
      }
      while ( v13 );
    }
  }
  if ( a2 )
  {
    v17 = 0;
    if ( v9 )
    {
      for ( i = *v10; i; i = *v10 + 700LL * v17 )
      {
        if ( v17 >= *((_DWORD *)a1 + 1) )
          break;
        v19 = *(_DWORD *)(i + 4);
        if ( v19 )
        {
          if ( !*(_BYTE *)(i + 16) )
          {
            HKLFromLayout = (HKL)GetHKLFromLayout(*(_WORD *)i, v19);
            if ( HKLFromLayout )
              UnloadKeyboardLayout(HKLFromLayout);
          }
        }
        if ( ++v17 >= *(_DWORD *)a1 )
          break;
      }
    }
  }
}
