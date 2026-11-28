/*
 * XREFs of ?_SetThreadID@@YAKPEAX@Z @ 0x1804CE510
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800B30D8 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     DllGetClassObject @ 0x180055B00 (DllGetClassObject.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SetThreadID(char *a1)
{
  LPUNKNOWN *v2; // rsi
  const IID *v3; // rcx
  __int64 v4; // r9
  HRESULT ClassObject; // eax
  HRESULT v6; // edi
  LPUNKNOWN v7; // rcx
  int v8; // eax
  const IID *v9; // rcx
  DWORD *ppv; // [rsp+20h] [rbp-28h]
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v2 = (LPUNKNOWN *)(a1 + 16);
  if ( _(&off_18075CD90[3 * *(int *)a1 + 1]->Data1, &GUID_NULL) )
    ClassObject = DllGetClassObject(off_18075CD90[v4], &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  else
    ClassObject = CoCreateInstance(v3, 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  v6 = ClassObject;
  if ( ClassObject >= 0 )
  {
    v7 = *v2;
    pUnk = 0LL;
    v8 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, GUID *, LPUNKNOWN *))v7->lpVtbl[1].QueryInterface)(
           v7,
           0LL,
           &GUID_00000001_0000_0000_c000_000000000046,
           &pUnk);
    ppv = (DWORD *)(a1 + 28);
    v9 = off_18075CD90[3 * *(int *)a1];
    if ( v8 < 0 )
    {
      v6 = CoRegisterClassObject(v9, *v2, 4u, 1u, ppv);
    }
    else
    {
      v6 = CoRegisterClassObject(v9, pUnk, 4u, 1u, ppv);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
  }
  *((_DWORD *)a1 + 6) = v6;
  return 0LL;
}
