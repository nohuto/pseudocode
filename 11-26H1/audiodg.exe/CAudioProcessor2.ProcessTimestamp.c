/*
 * XREFs of ?ProcessTimestamp@CAudioProcessor2@@UEAAXPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAudioProcessor2::ProcessTimestamp(CAudioProcessor2 *this, struct AE_CURRENT_POSITION *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( !*((_DWORD *)this + 20) )
  {
    v3 = *(_QWORD **)(*((_QWORD *)this + 131) + 48LL);
    while ( v3 )
    {
      v4 = v3[2];
      v3 = (_QWORD *)*v3;
      v5 = *(_QWORD *)(v4 + 144);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, struct AE_CURRENT_POSITION *))(*(_QWORD *)v5 + 48LL))(v5, a2);
      }
    }
  }
}
