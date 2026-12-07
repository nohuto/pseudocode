/*
 * XREFs of ?SetBounds@CClientArea@@QEAAJXZ
 * Callers:
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CClientArea::SetBounds(CClientArea *this)
{
  __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  __int64 v3; // rcx
  signed __int32 v4; // eax

  v1 = *((_QWORD *)this + 18);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 24);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v3 + 384LL))(
             v3,
             v1 + 220,
             v1 + 236,
             v1 + 252);
      v2 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xA0u, 0LL);
      }
    }
  }
  return v2;
}
