/*
 * XREFs of ??0SourceSecurityIdentity@UIPrivilegeIsolation@@AEAA@W4Provenance@01@@Z
 * Callers:
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateForNaturalHardware@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::SourceSecurityIdentity(
        ULONG_PTR a1,
        unsigned int a2)
{
  bool v2; // zf

  *(_QWORD *)a1 = 0xFFFFFFFFLL;
  *(_DWORD *)(a1 + 8) = 0;
  v2 = *(_DWORD *)a1 == -1;
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = a2;
  if ( !v2 || a2 - 4 > 2 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, a1, a2, 0LL);
  }
  return a1;
}
