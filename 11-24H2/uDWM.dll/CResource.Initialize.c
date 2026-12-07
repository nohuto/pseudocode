/*
 * XREFs of ?Initialize@CResource@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 * Callers:
 *     ?Create@CResource@@SAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAPEAV1@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResource::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rdi
  __int64 result; // rax
  unsigned int v5; // ebx

  *(_QWORD *)(a1 + 16) = a3;
  v3 = (_DWORD *)(a1 + 24);
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 72LL))(a3, a2, a1 + 24);
  v5 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x42u, 0LL);
    return v5;
  }
  else if ( !*v3 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x43u, 0LL);
    return 2147942414LL;
  }
  return result;
}
