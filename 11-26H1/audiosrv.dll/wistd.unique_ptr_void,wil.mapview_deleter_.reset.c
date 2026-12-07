/*
 * XREFs of ?reset@?$unique_ptr@XUmapview_deleter@wil@@@wistd@@QEAAXPEAX@Z
 * Callers:
 *     ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V0@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V1@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V2@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@CCrossProcessKSMemory@@UEAAJPEAIPEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall wistd::unique_ptr<void,wil::mapview_deleter>::reset(const void **a1, const void *a2)
{
  const void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    LODWORD(v2) = UnmapViewOfFile(v2);
  }
  return (int)v2;
}
