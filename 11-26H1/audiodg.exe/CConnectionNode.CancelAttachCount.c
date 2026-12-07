/*
 * XREFs of ?CancelAttachCount@CConnectionNode@@QEAAXXZ
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     <none>
 */

void __fastcall CConnectionNode::CancelAttachCount(CConnectionNode *this)
{
  *((_DWORD *)this + 3) = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    *((_QWORD *)this + 20) = 0LL;
  }
}
