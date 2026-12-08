/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING_HEADER *v14; // rax
  const WCHAR *v15; // rbx
  UINT32 v16; // eax
  __int64 v17; // r14
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // rdi
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // rsi
  HSTRING v21; // rbx
  int v22; // eax
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  void *v25; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v29; // [rsp+88h] [rbp-78h] BYREF
  PVOID Reserved1; // [rsp+90h] [rbp-70h]
  HSTRING v31; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v34; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v35; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
  WindowsDeleteString(0LL);
  v27 = 0LL;
  v5 = v4(a2, &v27);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v27, &string);
    if ( v5 >= 0 )
    {
      v6 = *a2;
      v24 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v6 + 64))(a2, &v24);
      if ( v5 >= 0 )
      {
        v7 = -1LL;
        v8 = -1;
        if ( v24 )
        {
          if ( v24 == 1 )
          {
            v8 = 11303;
          }
          else if ( v24 == 2 )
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
        {
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  (__int64)sourceString,
                  StringRawBuffer,
                  0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                  (__int64)sourceString,
                  (HINSTANCE)&_ImageBase,
                  v8,
                  StringRawBuffer);
        }
        v5 = v10;
        if ( v10 >= 0 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
          v11 = *(_QWORD *)(a1 + 8);
          v12 = *(_QWORD ***)a1;
          v13 = (__int64)v12[15];
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&off_180403BB0);
          v15 = sourceString[0];
          Reserved1 = v14[1].Reserved.Reserved1;
          v31 = v27;
          v33 = 0LL;
          do
          {
            ++v7;
          }
          while ( sourceString[0][v7] );
          if ( v7 > 0xFFFFFFFF )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
            JUMPOUT(0x1801BBC0CLL);
          }
          v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v15, v16, v7);
          v17 = v33;
          v29 = (const WCHAR *)((__int64 (__fastcall *)(_QWORD **))(*v12)[15])(v12);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v29);
          v19 = (HSTRING)v12[9];
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v12[14];
          v21 = (HSTRING)v18[1].Reserved.Reserved1;
          v22 = ((__int64 (__fastcall *)(_QWORD **))(*v12)[14])(v12);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v22,
                 v20,
                 v19,
                 v21,
                 v17,
                 (__int64)v31,
                 (__int64)Reserved1,
                 v13,
                 v11,
                 &v25);
          if ( v5 >= 0 && v25 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD *))(*v12[12] + 104LL))(v12[12]);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v27);
  return (unsigned int)v5;
}
