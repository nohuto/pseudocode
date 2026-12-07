/*
 * XREFs of ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 */

void __fastcall CWindowList::CreateOrDestroyDesktopWindowReplacementForDesktops(CWindowList *this, char a2)
{
  _RTL_GENERIC_TABLE *i; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rbx
  CMILRefCountBase *v8; // rcx
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  for ( i = (_RTL_GENERIC_TABLE *)((char *)this + 8); ; i = (_RTL_GENERIC_TABLE *)((char *)this + 8) )
  {
    v6 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(i, &RestartKey);
    v7 = v6;
    if ( !v6 )
    {
      break;
    }
    if ( *((_BYTE *)v6 + 72) )
    {
      v5 = *v6;
      if ( a2 )
      {
        CDesktopManager::CreateDesktopWindowReplacement(v5);
        if ( !*((_QWORD *)this + 73) && CDesktopManager::IsLogonDesktop(*v7) )
        {
          *((_QWORD *)this + 73) = v7[3];
          v8 = (CMILRefCountBase *)v7[3];
          if ( v8 )
          {
            CMILRefCountBase::AddRef(v8);
          }
        }
      }
      else
      {
        CDesktopManager::DestroyDesktopWindowReplacement(v5);
      }
    }
  }
}
