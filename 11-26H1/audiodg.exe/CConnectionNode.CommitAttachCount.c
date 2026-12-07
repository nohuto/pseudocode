/*
 * XREFs of ?CommitAttachCount@CConnectionNode@@QEAAXXZ
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CConnectionNode::CommitAttachCount(CConnectionNode *this)
{
  int v1; // eax
  bool v2; // zf

  v1 = *((_DWORD *)this + 3);
  v2 = v1 + *((_DWORD *)this + 2) == 0;
  *((_DWORD *)this + 2) += v1;
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
  {
    *((_QWORD *)this + 20) = 0LL;
  }
}
