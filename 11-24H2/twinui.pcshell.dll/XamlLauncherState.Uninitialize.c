/*
 * XREFs of ?Uninitialize@XamlLauncherState@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XamlLauncherState::Uninitialize(XamlLauncherState *this)
{
  Concurrency::details::_RefCounter *v1; // rsi
  DWORD LastError; // ebx
  char *v4; // rbx
  char *v5; // rsi
  char *v6; // rsi
  __int64 *v7; // rbx
  __int64 *v8; // rsi
  __int64 *v9; // rsi
  int v10; // esi
  int v11; // ebx
  __int64 *v12; // rsi
  int v13; // ebp
  __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 *v18; // rbp
  __int64 *v19; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 31);
  if ( v1 )
  {
    LastError = GetLastError();
    Concurrency::details::_RefCounter::_Destroy(v1);
    SetLastError(LastError);
    *((_QWORD *)this + 31) = 0LL;
  }
  v4 = (char *)this + 56;
  if ( *((_QWORD *)this + 14) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 200LL))(*(_QWORD *)v4);
    if ( v10 < 0 )
    {
      v16 = 194LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 14) = 0LL;
  }
  v5 = (char *)this + 56;
  if ( *((_QWORD *)this + 15) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 216LL))(*(_QWORD *)v4);
    if ( v10 < 0 )
    {
      v16 = 200LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 15) = 0LL;
    v5 = (char *)this + 56;
  }
  if ( *((_QWORD *)this + 16) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 232LL))(*(_QWORD *)v4);
    if ( v11 < 0 )
    {
      v17 = 206LL;
      goto LABEL_44;
    }
    *((_QWORD *)this + 16) = 0LL;
    v4 = v5;
  }
  v6 = v4;
  if ( *((_QWORD *)this + 17) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 280LL))(*(_QWORD *)v4);
    if ( v10 < 0 )
    {
      v16 = 212LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 17) = 0LL;
    v6 = (char *)this + 56;
  }
  if ( *((_QWORD *)this + 18) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 296LL))(*(_QWORD *)v4);
    if ( v11 < 0 )
    {
      v17 = 218LL;
      goto LABEL_44;
    }
    *((_QWORD *)this + 18) = 0LL;
    v4 = v6;
  }
  if ( *((_QWORD *)this + 19) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 312LL))(*(_QWORD *)v4);
    if ( v11 < 0 )
    {
      v17 = 224LL;
      goto LABEL_44;
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  v7 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 20) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 192LL))(*v7);
    if ( v10 < 0 )
    {
      v16 = 230LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 20) = 0LL;
  }
  v8 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 21) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 208LL))(*v7);
    if ( v10 < 0 )
    {
      v16 = 236LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 21) = 0LL;
    v8 = (__int64 *)((char *)this + 64);
  }
  if ( *((_QWORD *)this + 22) )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 224LL))(*v7);
    if ( v11 < 0 )
    {
      v17 = 242LL;
      goto LABEL_44;
    }
    *((_QWORD *)this + 22) = 0LL;
    v7 = v8;
  }
  v9 = v7;
  if ( *((_QWORD *)this + 23) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 320LL))(*v7);
    if ( v10 < 0 )
    {
      v16 = 248LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 23) = 0LL;
    v9 = (__int64 *)((char *)this + 64);
  }
  if ( *((_QWORD *)this + 24) )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 272LL))(*v7);
    if ( v11 >= 0 )
    {
      *((_QWORD *)this + 24) = 0LL;
      v7 = v9;
      goto LABEL_18;
    }
    v17 = 254LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
LABEL_18:
  v12 = v7;
  if ( *((_QWORD *)this + 25) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 336LL))(*v7);
    if ( v10 >= 0 )
    {
      *((_QWORD *)this + 25) = 0LL;
      v12 = (__int64 *)((char *)this + 64);
      goto LABEL_21;
    }
    v16 = 260LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
LABEL_21:
  if ( *((_QWORD *)this + 26) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 352LL))(*v7);
    if ( v13 < 0 )
    {
      v14 = 266LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    *((_QWORD *)this + 26) = 0LL;
    v18 = (__int64 *)((char *)this + 64);
  }
  else
  {
    v18 = v12;
  }
  if ( *((_QWORD *)this + 27) )
  {
    v7 = v12;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v12 + 368LL))(*v12);
    if ( v10 < 0 )
    {
      v16 = 272LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 27) = 0LL;
    v12 = v18;
  }
  v19 = v12;
  if ( *((_QWORD *)this + 28) )
  {
    v7 = v12;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v12 + 384LL))(*v12);
    if ( v13 < 0 )
    {
      v14 = 278LL;
      goto LABEL_24;
    }
    *((_QWORD *)this + 28) = 0LL;
    v19 = (__int64 *)((char *)this + 64);
  }
  if ( *((_QWORD *)this + 29) )
  {
    v7 = v12;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v12 + 400LL))(*v12);
    if ( v10 < 0 )
    {
      v16 = 284LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 29) = 0LL;
    v12 = v19;
  }
  if ( *((_QWORD *)this + 30) )
  {
    v7 = v12;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v12 + 416LL))(*v12);
    if ( v10 < 0 )
    {
      v16 = 290LL;
      goto LABEL_26;
    }
    *((_QWORD *)this + 30) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  result = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
