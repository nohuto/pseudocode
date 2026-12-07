/*
 * XREFs of ??0SourceSecurityIdentity@UIPrivilegeIsolation@@AEAA@AEBUtagUIPI_INFO@@_NW4Provenance@01@@Z
 * Callers:
 *     ?CaptureFromProcess@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@PEBUtagPROCESSINFO@@W4Provenance@12@@Z
 *     ?ReconstructFromDetachedIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@AEBUtagUIPI_INFO@@_NW4Provenance@12@@Z
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall UIPrivilegeIsolation::SourceSecurityIdentity::SourceSecurityIdentity(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4)
{
  bool v4; // zf

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)a1 == -1;
  *(_BYTE *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  if ( v4 || a4 - 1 > 2 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, a1, a4, a3);
  }
  return a1;
}
