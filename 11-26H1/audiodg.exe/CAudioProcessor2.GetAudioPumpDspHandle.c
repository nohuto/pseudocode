/*
 * XREFs of ?GetAudioPumpDspHandle@CAudioProcessor2@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioProcessor2::GetAudioPumpDspHandle(CAudioProcessor2 *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 131);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  else
  {
    return 0LL;
  }
}
