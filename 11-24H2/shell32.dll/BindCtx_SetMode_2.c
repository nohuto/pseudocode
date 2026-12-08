/*
 * XREFs of BindCtx_SetMode_2
 * Callers:
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_SetMode_2(__int64 a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  LPBC v6; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v6 = *a3;
    v8[1] = 0;
    v8[3] = 0;
    v8[0] = 16;
    v8[2] = a2;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v6->lpVtbl->SetBindOptions)(v6, v8);
    if ( BindCtx < 0 )
    {
      SafeRelease<IViewSettings>((IUnknown *)a3);
    }
  }
  return (unsigned int)BindCtx;
}
