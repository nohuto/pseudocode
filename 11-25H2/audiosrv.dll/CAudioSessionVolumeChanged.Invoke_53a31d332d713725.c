/*
 * XREFs of ?Invoke@CAudioSessionVolumeChanged@@UEAAJV?$CComPtr@UISessionInternalEvents@@@ATL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionVolumeChanged::Invoke(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx

  LOBYTE(a4) = *(_BYTE *)(a1 + 28);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)*a2 + 40LL))(
         *a2,
         (*(_QWORD *)(a1 + 16) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL),
         -*(_QWORD *)(a1 + 16),
         a4,
         *(_QWORD *)(a1 + 32));
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(a2);
  return v5;
}
