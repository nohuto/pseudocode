/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *lpThreadParameter)
{
  struct ISystemToastPrompt **v1; // r14
  struct ISystemToastPrompt *v3; // rdi
  int (__fastcall *v4)(struct ISystemToastPrompt *, __int64, __int64 *); // rbx
  struct ISystemToastPrompt *v5; // rdi
  int (__fastcall *v6)(struct ISystemToastPrompt *, __int64, __int64, _QWORD); // rbx
  struct ISystemToastPrompt *v7; // rdi
  int (__fastcall *v8)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rbx
  const unsigned __int16 *v9; // rdx
  struct ISystemToastPrompt *v10; // rdi
  int (__fastcall *v11)(struct ISystemToastPrompt *, __int64, HSTRING, int *); // rbx
  HSTRING *v12; // rax
  HWND v13; // rcx
  WPARAM v14; // r8
  UINT v15; // edx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  int v19; // [rsp+38h] [rbp-11h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp+17h] BYREF

  v1 = (struct ISystemToastPrompt **)(lpThreadParameter + 216);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)lpThreadParameter + 27);
  if ( (int)GetSystemToastPrompt(v1) >= 0 )
  {
    v3 = *v1;
    v18 = 0LL;
    v4 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v3 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    if ( v4(v3, 5LL, &v18) >= 0 )
    {
      v5 = *v1;
      v6 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, _QWORD))(*(_QWORD *)*v1 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v21,
        *((const unsigned __int16 **)lpThreadParameter + 31));
      if ( v6(v5, v18, 1LL, v21[0]) >= 0 )
      {
        v7 = *v1;
        v8 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)*v1 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)string,
          *((const unsigned __int16 **)lpThreadParameter + 32));
        if ( v8(v7, v18, 2LL, string[0]) >= 0 )
        {
          v10 = *v1;
          v19 = 0;
          *((_DWORD *)lpThreadParameter + 34) = 1;
          v11 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v10 + 32LL);
          v12 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v9);
          if ( v11(v10, v18, *v12, &v19) >= 0 )
          {
            v13 = (HWND)*((_QWORD *)lpThreadParameter + 28);
            if ( v19 )
            {
              v14 = v19;
              v15 = 1031;
            }
            else
            {
              SetForegroundWindow(v13);
              v13 = (HWND)*((_QWORD *)lpThreadParameter + 28);
              v14 = 0LL;
              v15 = 1030;
            }
            PostMessageW(v13, v15, v14, 0LL);
          }
        }
      }
    }
    v16 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)lpThreadParameter);
  return 0LL;
}
