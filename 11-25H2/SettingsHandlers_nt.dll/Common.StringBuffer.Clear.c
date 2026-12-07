/*
 * XREFs of ?Clear@StringBuffer@Common@@QEAAXXZ
 * Callers:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::Clear(Common::StringBuffer *this)
{
  _WORD *v1; // rax

  v1 = (_WORD *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    *v1 = 0;
  }
  *(_DWORD *)this = 0;
}
