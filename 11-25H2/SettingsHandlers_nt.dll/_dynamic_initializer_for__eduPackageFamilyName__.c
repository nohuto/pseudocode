/*
 * XREFs of _dynamic_initializer_for__eduPackageFamilyName__
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0
 *     atexit
 *     memcpy_s_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapAlloc
 */

int dynamic_initializer_for__eduPackageFamilyName__()
{
  HANDLE ProcessHeap; // rax
  volatile __int32 *v1; // rax
  volatile __int32 *v2; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  ProcessHeap = WINRT_IMPL_GetProcessHeap();
  v1 = (volatile __int32 *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 0x80uLL);
  v2 = v1;
  if ( !v1 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *v1 = 0;
  *((_QWORD *)v1 + 2) = v1 + 7;
  *((_DWORD *)v1 + 1) = 48;
  _InterlockedExchange(v1 + 6, 1);
  *((_WORD *)v1 + 62) = 0;
  memcpy_s_0((void *const)(v1 + 7), 0x60uLL, L"MicrosoftCorporationII.Flowerlight_8wekyb3d8bbwe", 0x60uLL);
  qword_18042E968 = (LPVOID)v2;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__eduPackageFamilyName__);
}
