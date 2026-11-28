/*
 * XREFs of ?SetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800ADAB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::SetValue(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, PCWSTR); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, PCWSTR); // rbx
  PCWSTR v10; // rax

  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v5 = *((_QWORD *)this + 27);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(*(_QWORD *)v5 + 104LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  result = v6(v5, 1LL, StringRawBuffer);
  if ( (int)result >= 0 )
  {
    v8 = *((_QWORD *)this + 27);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR))(*(_QWORD *)v8 + 104LL);
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    return v9(v8, 0LL, v10);
  }
  return result;
}
