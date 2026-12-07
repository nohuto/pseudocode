/*
 * XREFs of ?GetPropertyValue@CCustomPropertyProviderWithMapImpl@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCustomPropertyProviderWithMapImpl::GetPropertyValue(
        CCustomPropertyProviderWithMapImpl *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  char *v3; // rdi
  __int64 (__fastcall *v5)(char *, PCWSTR, struct IInspectable **); // rbx
  PCWSTR StringRawBuffer; // rax

  *a3 = 0LL;
  v3 = (char *)this - 8;
  v5 = *(__int64 (__fastcall **)(char *, PCWSTR, struct IInspectable **))(*((_QWORD *)this - 1) + 80LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return v5(v3, StringRawBuffer, a3);
}
