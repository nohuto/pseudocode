/*
 * XREFs of ?Attach@AttachProcessObj@Gre@@QEAAXW4Mode@12@@Z
 * Callers:
 *     EngMapFontFileFDInternal
 * Callees:
 *     ?Attach@AttachProcessObj@Gre@@QEAAXPEAU_EPROCESS@@@Z
 */

void __fastcall Gre::AttachProcessObj::Attach(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _KPROCESS *v4; // r8
  __int64 v6; // rdx
  __int64 CSRSSProcess; // rax

  v4 = 0LL;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    if ( a2 )
    {
      v6 = (unsigned int)(a2 - 1);
      if ( (_DWORD)v6 )
      {
        if ( (_DWORD)v6 == 1 )
        {
          v4 = *(_KPROCESS **)(*(_QWORD *)(W32GetSessionState(a1, v6, 0LL, a4) + 96) + 24192LL);
        }
        goto LABEL_6;
      }
      CSRSSProcess = UserGetCSRSSProcess();
    }
    else
    {
      CSRSSProcess = PsGetCurrentThreadProcess();
    }
    v4 = (_KPROCESS *)CSRSSProcess;
LABEL_6:
    Gre::AttachProcessObj::Attach((PRKAPC_STATE)a1, v4);
  }
}
