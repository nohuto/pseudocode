/*
 * XREFs of ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x18033F470
 * Callers:
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803400A0 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180340180 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CByValueOperationInterrupt::Initialize(void **this, struct IOperationInterrupt *a2)
{
  HRESULT result; // eax
  __int64 (__fastcall *v5)(struct IOperationInterrupt *, void **); // rdi
  __int64 (__fastcall *v6)(struct IOperationInterrupt *, void **); // rbx
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             (char *)this + 72);
  if ( result >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(struct IOperationInterrupt *, void **))(*(_QWORD *)a2 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 6);
    this[7] = (void *)-1LL;
    this[8] = (void *)-1LL;
    result = v5(a2, this + 6);
    if ( result >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(struct IOperationInterrupt *, void **))(*(_QWORD *)a2 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 10);
      this[11] = (void *)-1LL;
      this[12] = (void *)-1LL;
      result = v6(a2, this + 10);
      if ( result < 0 )
      {
        result = _FormatMessageFromId(0x8185u, psz, 0x104u, 1LL);
        if ( result >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 10);
          this[11] = (void *)-1LL;
          this[12] = (void *)-1LL;
          return SHStrDupW(psz, (LPWSTR *)this + 10);
        }
      }
    }
  }
  return result;
}
