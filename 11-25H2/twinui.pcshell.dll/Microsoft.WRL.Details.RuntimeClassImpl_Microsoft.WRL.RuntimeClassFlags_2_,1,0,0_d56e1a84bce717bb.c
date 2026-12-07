/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppSizeConstraintsCache@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppSizeConstraintsCache>::QueryInterface(
        Microsoft::WRL::Details *a1,
        _DWORD *a2,
        Microsoft::WRL::Details **a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details *, volatile int *); // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)a1 + 8LL);
  }
  else
  {
    if ( *a2 != 251183257
      || a2[1] != *(_DWORD *)&GUID_0ef8c099_d96f_4be1_94ed_cd8beb90775b.Data2
      || a2[2] != *(_DWORD *)GUID_0ef8c099_d96f_4be1_94ed_cd8beb90775b.Data4
      || a2[3] != *(_DWORD *)&GUID_0ef8c099_d96f_4be1_94ed_cd8beb90775b.Data4[4] )
    {
      return (unsigned int)-2147467262;
    }
    *a3 = a1;
    v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)a1 + 8LL);
    if ( v4 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        a1,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
      return v3;
    }
  }
  ((void (*)(void))v4)();
  return v3;
}
