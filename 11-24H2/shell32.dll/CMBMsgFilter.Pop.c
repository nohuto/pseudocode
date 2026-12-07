/*
 * XREFs of ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 * Callers:
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z
 */

__int64 __fastcall CMBMsgFilter::Pop(CMBMsgFilter *this, void *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbp
  unsigned int v7; // esi
  CQuickLinks *v8; // rcx
  int v9; // eax

  v2 = 0;
  if ( a2 == *((void **)this + 69) && *(_QWORD *)this )
  {
    v4 = *((int *)this + 4);
    v5 = *((_QWORD *)this + 3);
    v6 = 6 * v4;
    v7 = v4 - 1;
    v8 = *(CQuickLinks **)(v5 + 48 * v4 - 48);
    if ( v8 )
    {
      CQuickLinks::Release(v8);
      *(_QWORD *)(v5 + 8 * v6 - 48) = 0LL;
    }
    FDSA_DeleteItem((__int64)this + 16);
    if ( !v7 )
    {
      v9 = *((_DWORD *)this + 130);
      if ( (v9 & 4) != 0 )
      {
        CMBMsgFilter::SetHook((HHOOK *)this, 0, 0);
        v9 = *((_DWORD *)this + 130);
      }
      *((_DWORD *)this + 130) = v9 & 0xFFFFFFFC;
      if ( *((_QWORD *)this + 1) && GetCapture() == *((HWND *)this + 1) )
      {
        ReleaseCapture();
      }
      *((_QWORD *)this + 1) = 0LL;
    }
    return v7;
  }
  return v2;
}
