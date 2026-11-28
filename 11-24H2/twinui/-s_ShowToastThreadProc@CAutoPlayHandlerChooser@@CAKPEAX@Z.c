/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x18002EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18002F0A0 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010E19C (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180167B2C (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *a1)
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
  int (__fastcall *v11)(struct ISystemToastPrompt *, __int64, _QWORD, int *); // rbx
  _QWORD *v12; // rax
  HWND v13; // rcx
  WPARAM v14; // r8
  UINT v15; // edx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  int v19; // [rsp+38h] [rbp-11h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp+17h] BYREF

  v1 = (struct ISystemToastPrompt **)(a1 + 216);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a1 + 27);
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
        *((const unsigned __int16 **)a1 + 31));
      if ( v6(v5, v18, 1LL, v21[0]) >= 0 )
      {
        v7 = *v1;
        v8 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)*v1 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)string,
          *((const unsigned __int16 **)a1 + 32));
        if ( v8(v7, v18, 2LL, string[0]) >= 0 )
        {
          v10 = *v1;
          v19 = 0;
          *((_DWORD *)a1 + 34) = 1;
          v11 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, _QWORD, int *))(*(_QWORD *)v10 + 32LL);
          v12 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                            string,
                            (const unsigned __int16 (*)[29])v9);
          if ( v11(v10, v18, *v12, &v19) >= 0 )
          {
            v13 = (HWND)*((_QWORD *)a1 + 28);
            if ( v19 )
            {
              v14 = v19;
              v15 = 1031;
            }
            else
            {
              SetForegroundWindow(v13);
              v13 = (HWND)*((_QWORD *)a1 + 28);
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
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)a1);
  return 0LL;
}
