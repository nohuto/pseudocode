/*
 * XREFs of SetGamingFullScreenExperience
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsGamingFullScreenExperienceSupported
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetGamingFullScreenExperience(int a1)
{
  int v2; // eax
  __int64 v3; // r8
  const char *v4; // r9
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 result; // rax
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, SID *, GUID *, _QWORD **); // rsi
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v17; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v2 = IsGamingFullScreenExperienceSupported();
  try
  {
    if ( v2 )
    {
      v17 = 0LL;
      ppv = 0LL;
      v5 = CoCreateInstance(&CLSID_AgileImmersiveShellBroker, 0LL, 4u, &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c, &ppv);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v8 = ppv;
        v9 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, _QWORD **))(*(_QWORD *)ppv + 96LL);
        v10 = v17;
        v17 = 0LL;
        if ( v10 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v10 + 16LL))(v10, *v10);
        }
        v11 = v9(v8, &SID_GamingPostureBroker, &GUID_bca94206_b8e2_5bb4_8e3c_891e3f25442d, &v17);
        v13 = v11;
        if ( v11 >= 0 )
        {
          LOBYTE(v12) = a1 != 0;
          v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*v17 + 56LL))(v17, v12, 2LL);
          v15 = v14;
          if ( v14 >= 0 )
          {
            if ( v17 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
            }
            if ( ppv )
            {
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              338LL,
              (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
              (const char *)(unsigned int)v14);
            if ( v17 )
            {
              (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
            }
            if ( ppv )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
            }
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            337LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
            (const char *)(unsigned int)v11);
          if ( v17 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
          }
          if ( ppv )
          {
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
          }
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          336LL,
          (__int64)"onecoreuap\\xbox\\gamemode\\dll\\gamingexperience.cpp",
          (const char *)(unsigned int)v5);
        if ( v17 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
        }
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        result = v6;
      }
    }
    else
    {
      result = 2147942450LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x15B, v3, v4);
  }
  return result;
}
