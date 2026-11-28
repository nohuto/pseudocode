/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x140116E18
 * Callers:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppDeleteSitePrefixes @ 0x14009BC80 (IppDeleteSitePrefixes.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x140116E90 (IppNotifySitePrefixChange.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // rdx
  PVOID *v4; // rax
  int v5; // eax

  v2 = (_DWORD *)P[2];
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v2[129];
  }
  else
  {
    --v2[128];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange(P, 2LL);
  ExFreePoolWithTag(P, 0);
}
