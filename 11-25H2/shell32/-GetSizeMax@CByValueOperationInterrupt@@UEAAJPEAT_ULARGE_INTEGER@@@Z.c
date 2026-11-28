/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18033F060
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18033EFD0 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18033F0A0 (-GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18033F0B0 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CByValueOperationInterrupt::GetSizeMax(CByValueOperationInterrupt *this, union _ULARGE_INTEGER *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // r11

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)(v2 + 72));
  *v5 = 2 * (v4 + *(_QWORD *)(v3 + 8)) + 8;
  return 0LL;
}
