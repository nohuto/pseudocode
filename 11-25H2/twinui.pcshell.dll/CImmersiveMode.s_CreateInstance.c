/*
 * XREFs of ?s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveMode@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMode::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveMode *v3; // rbx
  CImmersiveMode *v4; // rax
  int inited; // edi

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CImmersiveMode *)operator new(448LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4 = CImmersiveMode::CImmersiveMode(v4);
    v3 = v4;
  }
  if ( v4 )
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMode *)((char *)v3 + 184));
    if ( inited >= 0 )
    {
      inited = (**(__int64 (__fastcall ***)(CImmersiveMode *, GUID *, void **))v3)(
                 v3,
                 &GUID_64aa042d_4144_4c88_afb9_aed881c0ffee,
                 a2);
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(CImmersiveMode *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)inited;
}
