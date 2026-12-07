/*
 * XREFs of ?SetPointerActivationPolicy@FrameWrapper@@UEAAJW4_POINTER_ACTIVATION_POLICY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FrameWrapper::SetPointerActivationPolicy(__int64 a1, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v5);
  if ( a2 <= 1 )
  {
    SHSetWindowBits(v5, 4294967276LL);
  }
  return 0LL;
}
