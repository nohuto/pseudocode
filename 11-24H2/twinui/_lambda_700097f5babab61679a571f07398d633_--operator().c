/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801BB960
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801B9D34 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B9D34.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003270C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801AED94 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801AF2DC (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801B0940 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B4B40 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_700097f5babab61679a571f07398d633_::operator()(__int64 a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64 *, HSTRING *); // rbx
  int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  char *StringRawBuffer; // rax
  int v10; // eax
  __int64 v11; // r12
  _QWORD **v12; // r15
  __int64 v13; // r13
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  int v16; // edx
  unsigned int v17; // r8d
  const WCHAR *v18; // rbx
  UINT32 v19; // eax
  __int64 v20; // r14
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // rax
  HSTRING v23; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v24; // rsi
  HSTRING v25; // rbx
  int v26; // eax
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  void *v29; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v31; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v33; // [rsp+88h] [rbp-78h] BYREF
  PVOID Reserved1; // [rsp+90h] [rbp-70h]
  HSTRING v35; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v38; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v39; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
  WindowsDeleteString(0LL);
  v31 = 0LL;
  v5 = v4(a2, &v31);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v31, &string);
    if ( v5 >= 0 )
    {
      v6 = *a2;
      v28 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v6 + 64))(a2, &v28);
      if ( v5 >= 0 )
      {
        v7 = -1LL;
        v8 = -1;
        if ( v28 )
        {
          if ( v28 == 1 )
          {
            v8 = 11303;
          }
          else if ( v28 == 2 )
          {
            v8 = 11302;
          }
        }
        else
        {
          v8 = 11301;
        }
        memset(sourceString, 0, sizeof(sourceString));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 == -1 )
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  (__int64)sourceString,
                  StringRawBuffer,
                  0xFFFFFFFFFFFFFFFFuLL);
        else
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                  (WCHAR **)sourceString,
                  (HINSTANCE)&_ImageBase,
                  v8,
                  StringRawBuffer);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
          v11 = *(_QWORD *)(a1 + 8);
          v12 = *(_QWORD ***)a1;
          v13 = (__int64)v12[15];
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_180403BB0, v14);
          v18 = sourceString[0];
          Reserved1 = v15[1].Reserved.Reserved1;
          v35 = v31;
          v37 = 0LL;
          do
            ++v7;
          while ( sourceString[0][v7] );
          if ( v7 > 0xFFFFFFFF )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
            JUMPOUT(0x1801BBC0CLL);
          }
          v19 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7, v16, v17);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v18, v19, v7);
          v20 = v37;
          v33 = (const WCHAR *)((__int64 (__fastcall *)(_QWORD **))(*v12)[15])(v12);
          v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v33, v21);
          v23 = (HSTRING)v12[9];
          v24 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v12[14];
          v25 = (HSTRING)v22[1].Reserved.Reserved1;
          v26 = ((__int64 (__fastcall *)(_QWORD **))(*v12)[14])(v12);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v26,
                 v24,
                 v23,
                 v25,
                 v20,
                 (__int64)v35,
                 (__int64)Reserved1,
                 v13,
                 v11,
                 &v29);
          if ( v5 >= 0 && v29 )
            v5 = (*(__int64 (__fastcall **)(_QWORD *))(*v12[12] + 104LL))(v12[12]);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v31);
  return (unsigned int)v5;
}
