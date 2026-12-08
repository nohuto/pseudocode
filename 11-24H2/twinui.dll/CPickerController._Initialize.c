/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 *     ?_SetContractID@CPickerController@@AEAAJXZ
 *     ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPickerController::_Initialize(CPickerController *this, const WCHAR **a2)
{
  HACCEL *v3; // rdi
  HACCEL AcceleratorsW; // rbx
  int Error; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v3 = (HACCEL *)((char *)this + 520);
  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
  CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release(v3);
  *v3 = AcceleratorsW;
  if ( AcceleratorsW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CPickerController::_InitializePersistenceState(this, a2);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 120LL))(this);
      if ( Error >= 0 )
      {
        if ( !a2[1]
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152),
              *((_QWORD *)this + 20) = -1LL,
              *((_QWORD *)this + 21) = -1LL,
              Error = _AllocString<CTCoAllocPolicy>(v8, v7, a2[1], (HSTRING_HEADER *)((char *)this + 152)),
              Error >= 0) )
        {
          if ( !*a2
            || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 648),
                *((_QWORD *)this + 82) = -1LL,
                *((_QWORD *)this + 83) = -1LL,
                Error = _AllocString<CTCoAllocPolicy>(v10, v9, *a2, (HSTRING_HEADER *)this + 27),
                Error >= 0) )
          {
            if ( !a2[2]
              || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 672),
                  *((_QWORD *)this + 85) = -1LL,
                  *((_QWORD *)this + 86) = -1LL,
                  Error = _AllocString<CTCoAllocPolicy>(v12, v11, a2[2], (HSTRING_HEADER *)this + 28),
                  Error >= 0) )
            {
              Error = CPickerController::_SetContractID(this);
            }
          }
        }
      }
      (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 208LL))(this);
    }
  }
  return (unsigned int)Error;
}
