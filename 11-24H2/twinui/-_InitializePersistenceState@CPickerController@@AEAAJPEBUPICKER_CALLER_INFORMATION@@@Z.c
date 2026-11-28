/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180103078
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180074B08 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x1800746C0 (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const struct PICKER_CALLER_INFORMATION *a2)
{
  HSTRING v4; // rdi
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = *(HSTRING *)(*((_QWORD *)this + 32) + 152LL);
  if ( WindowsIsStringEmpty(v4) )
  {
    result = (*(__int64 (__fastcall **)(CPickerController *, unsigned __int16 *, __int64))(*(_QWORD *)this + 224LL))(
               this,
               v8,
               260LL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    result = StringCchPrintfW(v8, 260LL, L"App%s", StringRawBuffer);
  }
  if ( (int)result >= 0 )
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 216LL))(this);
    return CPickerStatePersistence::Initialize((LPVOID *)this + 25, a2, v8, v7);
  }
  return result;
}
