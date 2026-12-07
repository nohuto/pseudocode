/*
 * XREFs of ?UpdateDebugCounter@CComposition@@QEAAX_N@Z
 * Callers:
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?SetIsDebugCounterEnabled@?$CChannelGeneratedT@VCChannelContext@@V?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@@@QEAAJ_N@Z
 * Callees:
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 */

void __fastcall CComposition::UpdateDebugCounter(CComposition *this, char a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = *((_DWORD *)this + 258);
  if ( a2 )
  {
    v3 = v2 + 1;
    *((_DWORD *)this + 258) = v3;
    if ( v3 != 1 )
    {
      return;
    }
    if ( *((_BYTE *)this + 1048) == 1 )
    {
      goto LABEL_9;
    }
    *((_WORD *)this + 524) = 1;
    goto LABEL_8;
  }
  v4 = v2 - 1;
  *((_DWORD *)this + 258) = v4;
  if ( v4 )
  {
    return;
  }
  if ( *((_BYTE *)this + 1048) )
  {
    *((_WORD *)this + 524) = 0;
LABEL_8:
    *((_BYTE *)this + 1050) = 0;
    *((_QWORD *)this + 132) = 0LL;
    *((_DWORD *)this + 260) = -1;
    *((_DWORD *)this + 261) = -1;
  }
LABEL_9:
  CRenderTargetManager::ForceFullDirty(*((CRenderTargetManager **)this + 82));
}
