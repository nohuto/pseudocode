/*
 * XREFs of ?ResetViewRequestState@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchKeyboardExperienceManager2::ResetViewRequestState(TouchKeyboardExperienceManager2 *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 176) = 0;
    *(_DWORD *)(v1 + 180) = 0;
  }
}
