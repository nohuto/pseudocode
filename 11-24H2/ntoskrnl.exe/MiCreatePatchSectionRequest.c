/*
 * XREFs of MiCreatePatchSectionRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     MiFindProcessImageHotPatchRecord
 *     MiGetVadForHotPatchInProgress
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiSetVadFlags
 *     MiUnlockAndDereferenceVad
 *     MmCreateSectionForHotpatch
 *     ObCloseHandle
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiCreatePatchSectionRequest(__int64 a1, char a2)
{
  signed int VadForHotPatchInProgress; // ebx
  unsigned __int64 v6; // rcx
  ULONG_PTR v7; // rbx
  __int64 v8; // r8
  int v9; // esi
  int v10; // edi
  int ProcessImageHotPatchRecord; // eax
  HANDLE v12; // rax
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h]
  HANDLE v18; // [rsp+A8h] [rbp+48h] BYREF

  v17 = 0LL;
  v16 = 0;
  BugCheckParameter2 = 0LL;
  Handle = 0LL;
  v18 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( *(_DWORD *)a1 != 1
    || *(_DWORD *)(a1 + 4)
    || (v6 = *(_QWORD *)(a1 + 24)) == 0
    || (*(_DWORD *)(a1 + 16) & 0x1000000) == 0
    || (*(_DWORD *)(a1 + 12) & 0xF0) == 0 )
  {
    VadForHotPatchInProgress = -1073741811;
    goto LABEL_3;
  }
  VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(v6, 0, &BugCheckParameter2, &v16);
  if ( VadForHotPatchInProgress < 0 )
  {
    goto LABEL_3;
  }
  v7 = BugCheckParameter2;
  v8 = *(_QWORD *)(***(_QWORD ***)(BugCheckParameter2 + 72) + 56LL);
  v10 = *(_DWORD *)(v8 + 72);
  LODWORD(v17) = *(_DWORD *)(v8 + 60);
  v9 = v17;
  HIDWORD(v17) = v10;
  MiSetVadFlags(BugCheckParameter2, 4, v16);
  MiUnlockAndDereferenceVad(v7);
  ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord(
                                 (__int64)KeGetCurrentThread()->ApcState.Process,
                                 v9,
                                 v10,
                                 0,
                                 &DestinationString);
  VadForHotPatchInProgress = ProcessImageHotPatchRecord;
  if ( ProcessImageHotPatchRecord < 0 )
  {
    if ( ProcessImageHotPatchRecord == -1073741275 )
    {
      VadForHotPatchInProgress = -1073740588;
    }
    goto LABEL_3;
  }
  VadForHotPatchInProgress = MiOpenHotPatchFile((__int64)&DestinationString, 0, 0, &Handle, 0LL, 0LL, 0LL, 0LL);
  if ( VadForHotPatchInProgress < 0
    || (VadForHotPatchInProgress = MmCreateSectionForHotpatch(
                                     (ULONG_PTR)Handle,
                                     *(_DWORD *)(a1 + 8),
                                     *(_DWORD *)(a1 + 12),
                                     *(_DWORD *)(a1 + 16),
                                     a2,
                                     (__int64 *)&v18),
        VadForHotPatchInProgress < 0) )
  {
LABEL_3:
    MiLogHotPatchOperationStatus(v17, HIDWORD(v17), &DestinationString, VadForHotPatchInProgress, 7);
    goto LABEL_4;
  }
  v12 = v18;
  v18 = 0LL;
  VadForHotPatchInProgress = 0;
  *(_QWORD *)(a1 + 32) = v12;
LABEL_4:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( v18 )
  {
    ObCloseHandle(v18, a2);
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)VadForHotPatchInProgress;
}
