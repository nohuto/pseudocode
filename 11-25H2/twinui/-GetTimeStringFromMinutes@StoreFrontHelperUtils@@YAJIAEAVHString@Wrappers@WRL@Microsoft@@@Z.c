/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180349EF0
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18034B208 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908BC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@UINumberFormatter@NumberFormatting@Globalization@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUINumberFormatter@NumberFormatting@Globalization@1@@Z @ 0x180349C38 (--$ActivateInstance@UINumberFormatter@NumberFormatting@Globalization@Windows@@@Foundation@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(
        StoreFrontHelperUtils *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  HSTRING v3; // rbx
  unsigned int v4; // r14d
  int v6; // eax
  HRESULT v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r14d
  __int64 (__fastcall *v15)(__int64, _QWORD, HSTRING *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, HSTRING *); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD, HSTRING *); // rdi
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  PCWSTR v25; // rbx
  PCWSTR v26; // rax
  int v27; // eax
  PCWSTR v28; // rbx
  PCWSTR v29; // rax
  int v30; // eax
  PCWSTR v31; // rax
  int v32; // eax
  PCWSTR v33; // rbx
  PCWSTR v34; // rax
  int v35; // eax
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v37; // rax
  int v38; // eax
  PCWSTR v39; // rax
  int v40; // eax
  PCWSTR v41; // rbx
  PCWSTR v42; // rax
  int v43; // eax
  PCWSTR v44; // rbx
  PCWSTR v45; // rax
  int v46; // eax
  PCWSTR v47; // rax
  int v48; // eax
  PCWSTR v49; // rbx
  PCWSTR v50; // rax
  int v51; // eax
  PCWSTR v52; // rbx
  PCWSTR v53; // rax
  int v54; // eax
  PCWSTR v55; // rax
  int v56; // eax
  PCWSTR v57; // rax
  int v58; // eax
  PCWSTR v59; // rax
  int v60; // eax
  unsigned __int64 v61; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v64; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v65; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v66; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v67[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v69[256]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v3 = qword_1804CF048;
  v4 = (unsigned int)this;
  v67[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v67);
  v6 = Windows::Foundation::ActivateInstance<Windows::Globalization::NumberFormatting::INumberFormatter>(
         (__int64)v3,
         v67);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v67[0];
    v66 = 0LL;
    v9 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v67[0];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
    v10 = v9(v8, &GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6, &v66);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v10);
LABEL_91:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
      goto LABEL_92;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 120LL))(v66, 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 88LL))(v66, 0LL);
    v11 = v67[0];
    v12 = v4 / 0x18 / 0x3C;
    v13 = v4 / 0x3C % 0x18;
    v14 = v4 % 0x3C;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v67[0] + 56LL);
    WindowsDeleteString(0LL);
    v64 = 0LL;
    v16 = v15(v11, v12, &v64);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v16);
LABEL_90:
      WindowsDeleteString(v64);
      v64 = 0LL;
      goto LABEL_91;
    }
    v17 = v67[0];
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v67[0] + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v19 = v18(v17, v13, &string);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v19);
LABEL_89:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_90;
    }
    v20 = v67[0];
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v67[0] + 56LL);
    WindowsDeleteString(0LL);
    v65 = 0LL;
    v22 = v21(v20, v14, &v65);
    v7 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 125LL;
LABEL_88:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)v23);
      WindowsDeleteString(v65);
      v65 = 0LL;
      goto LABEL_89;
    }
    if ( v12 <= 1 )
    {
      if ( v12 == 1 )
      {
        if ( v13 <= 1 )
        {
          if ( v13 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3460u, Buffer, 256) - 1) > 0xFF )
            {
              v7 = -2147024774;
              v24 = 159LL;
              goto LABEL_87;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v37 = WindowsGetStringRawBuffer(v64, 0LL);
            v38 = StringCchPrintfW(
                    (unsigned __int16 *)v69,
                    256LL,
                    (const unsigned __int16 *)Buffer,
                    v37,
                    StringRawBuffer);
            v7 = v38;
            if ( v38 < 0 )
            {
              v23 = (unsigned int)v38;
              v24 = 160LL;
              goto LABEL_88;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, Buffer, 256) - 1) > 0xFF )
            {
              v7 = -2147024774;
              v24 = 165LL;
              goto LABEL_87;
            }
            v39 = WindowsGetStringRawBuffer(v64, 0LL);
            v40 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v39);
            v7 = v40;
            if ( v40 < 0 )
            {
              v23 = (unsigned int)v40;
              v24 = 166LL;
              goto LABEL_88;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Fu, Buffer, 256) - 1) > 0xFF )
          {
            v7 = -2147024774;
            v24 = 153LL;
            goto LABEL_87;
          }
          v33 = WindowsGetStringRawBuffer(string, 0LL);
          v34 = WindowsGetStringRawBuffer(v64, 0LL);
          v35 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v34, v33);
          v7 = v35;
          if ( v35 < 0 )
          {
            v23 = (unsigned int)v35;
            v24 = 154LL;
            goto LABEL_88;
          }
        }
      }
      else if ( v13 <= 1 )
      {
        if ( v13 == 1 )
        {
          if ( v14 <= 1 )
          {
            if ( v14 == 1 )
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3466u, Buffer, 256) - 1) > 0xFF )
              {
                v7 = -2147024774;
                v24 = 203LL;
                goto LABEL_87;
              }
              v52 = WindowsGetStringRawBuffer(v65, 0LL);
              v53 = WindowsGetStringRawBuffer(string, 0LL);
              v54 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v53, v52);
              v7 = v54;
              if ( v54 < 0 )
              {
                v23 = (unsigned int)v54;
                v24 = 204LL;
                goto LABEL_88;
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3467u, Buffer, 256) - 1) > 0xFF )
              {
                v7 = -2147024774;
                v24 = 209LL;
                goto LABEL_87;
              }
              v55 = WindowsGetStringRawBuffer(string, 0LL);
              v56 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v55);
              v7 = v56;
              if ( v56 < 0 )
              {
                v23 = (unsigned int)v56;
                v24 = 210LL;
                goto LABEL_88;
              }
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3465u, Buffer, 256) - 1) > 0xFF )
            {
              v7 = -2147024774;
              v24 = 197LL;
              goto LABEL_87;
            }
            v49 = WindowsGetStringRawBuffer(v65, 0LL);
            v50 = WindowsGetStringRawBuffer(string, 0LL);
            v51 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v50, v49);
            v7 = v51;
            if ( v51 < 0 )
            {
              v23 = (unsigned int)v51;
              v24 = 198LL;
              goto LABEL_88;
            }
          }
        }
        else if ( v14 <= 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3469u, Buffer, 256) - 1) > 0xFF )
          {
            v7 = -2147024774;
            v24 = 224LL;
            goto LABEL_87;
          }
          v59 = WindowsGetStringRawBuffer(v65, 0LL);
          v60 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v59);
          v7 = v60;
          if ( v60 < 0 )
          {
            v23 = (unsigned int)v60;
            v24 = 225LL;
            goto LABEL_88;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3468u, Buffer, 256) - 1) > 0xFF )
          {
            v7 = -2147024774;
            v24 = 218LL;
            goto LABEL_87;
          }
          v57 = WindowsGetStringRawBuffer(v65, 0LL);
          v58 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v57);
          v7 = v58;
          if ( v58 < 0 )
          {
            v23 = (unsigned int)v58;
            v24 = 219LL;
            goto LABEL_88;
          }
        }
      }
      else if ( v14 <= 1 )
      {
        if ( v14 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3463u, Buffer, 256) - 1) > 0xFF )
          {
            v7 = -2147024774;
            v24 = 182LL;
            goto LABEL_87;
          }
          v44 = WindowsGetStringRawBuffer(v65, 0LL);
          v45 = WindowsGetStringRawBuffer(string, 0LL);
          v46 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v45, v44);
          v7 = v46;
          if ( v46 < 0 )
          {
            v23 = (unsigned int)v46;
            v24 = 183LL;
            goto LABEL_88;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3464u, Buffer, 256) - 1) > 0xFF )
          {
            v7 = -2147024774;
            v24 = 188LL;
            goto LABEL_87;
          }
          v47 = WindowsGetStringRawBuffer(string, 0LL);
          v48 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v47);
          v7 = v48;
          if ( v48 < 0 )
          {
            v23 = (unsigned int)v48;
            v24 = 189LL;
            goto LABEL_88;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3462u, Buffer, 256) - 1) > 0xFF )
        {
          v7 = -2147024774;
          v24 = 176LL;
          goto LABEL_87;
        }
        v41 = WindowsGetStringRawBuffer(v65, 0LL);
        v42 = WindowsGetStringRawBuffer(string, 0LL);
        v43 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v42, v41);
        v7 = v43;
        if ( v43 < 0 )
        {
          v23 = (unsigned int)v43;
          v24 = 177LL;
          goto LABEL_88;
        }
      }
    }
    else if ( v13 <= 1 )
    {
      if ( v13 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Du, Buffer, 256) - 1) > 0xFF )
        {
          v7 = -2147024774;
          v24 = 138LL;
          goto LABEL_87;
        }
        v28 = WindowsGetStringRawBuffer(string, 0LL);
        v29 = WindowsGetStringRawBuffer(v64, 0LL);
        v30 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v29, v28);
        v7 = v30;
        if ( v30 < 0 )
        {
          v23 = (unsigned int)v30;
          v24 = 139LL;
          goto LABEL_88;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Eu, Buffer, 256) - 1) > 0xFF )
        {
          v7 = -2147024774;
          v24 = 144LL;
          goto LABEL_87;
        }
        v31 = WindowsGetStringRawBuffer(v64, 0LL);
        v32 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v31);
        v7 = v32;
        if ( v32 < 0 )
        {
          v23 = (unsigned int)v32;
          v24 = 145LL;
          goto LABEL_88;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Cu, Buffer, 256) - 1) > 0xFF )
      {
        v7 = -2147024774;
        v24 = 132LL;
LABEL_87:
        v23 = (unsigned int)v7;
        goto LABEL_88;
      }
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      v26 = WindowsGetStringRawBuffer(v64, 0LL);
      v27 = StringCchPrintfW((unsigned __int16 *)v69, 256LL, (const unsigned __int16 *)Buffer, v26, v25);
      v7 = v27;
      if ( v27 < 0 )
      {
        v23 = (unsigned int)v27;
        v24 = 133LL;
        goto LABEL_88;
      }
    }
    v61 = -1LL;
    do
      ++v61;
    while ( v69[v61] );
    if ( v61 > 0xFFFFFFFF )
    {
      v7 = -2147024362;
    }
    else
    {
      v7 = Microsoft::WRL::Wrappers::HString::Set(a2, v69, v61);
      if ( v7 >= 0 )
      {
        WindowsDeleteString(v65);
        v65 = 0LL;
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v64);
        v64 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v66);
        v7 = 0;
        goto LABEL_92;
      }
    }
    v24 = 230LL;
    goto LABEL_87;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
    (const char *)(unsigned int)v6);
LABEL_92:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v67);
  return (unsigned int)v7;
}
