/*
 * XREFs of CiDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_Z
 */

__int64 __fastcall CiDispatchCreate(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v5; // rdi
  PFILE_OBJECT FileObject; // rbx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  while ( (unsigned int)v5 < 3 )
  {
    if ( !RtlCompareUnicodeString(
            &FileObject->FileName,
            (PCUNICODE_STRING)((char *)&CiObjectCreationTable + 24 * v5),
            0) )
    {
      return (*((__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *))&CiObjectCreationTable + 3 * v5 + 2))(
               a2,
               CurrentStackLocation);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_Z(WPP_GLOBAL_Control->Logger, (__int64)a2, a3, &FileObject->FileName.Length);
  }
  a2->IoStatus.Status = STATUS_NOT_FOUND;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 3221226021LL;
}
