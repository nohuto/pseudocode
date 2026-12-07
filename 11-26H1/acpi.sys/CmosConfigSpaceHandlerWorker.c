/*
 * XREFs of CmosConfigSpaceHandlerWorker
 * Callers:
 *     CmosConfigSpaceHandler
 *     CmosTranslatePNPIDToEnum
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 */

__int64 __fastcall CmosConfigSpaceHandlerWorker(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v4; // eax
  unsigned int v6; // edi
  void *v7; // rcx

  v4 = *a4;
  if ( *a4 == 1 && a4[5] )
  {
    goto LABEL_8;
  }
  if ( !v4 )
  {
    v6 = 259;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))AcpiReadCmosRoutine)(
      (unsigned int)CmosDeviceType,
      a4[4],
      *((_QWORD *)a4 + 3),
      a4[5]);
    goto LABEL_4;
  }
  if ( v4 == 1 )
  {
LABEL_8:
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))AcpiWriteCmosRoutine)(
      (unsigned int)CmosDeviceType,
      a4[4],
      *((_QWORD *)a4 + 3),
      a4[5]);
    v6 = 259;
  }
  else
  {
    v6 = -1073741822;
  }
LABEL_4:
  (*((void (__fastcall **)(_QWORD))a4 + 5))(*((_QWORD *)a4 + 6));
  AMLIDereferenceHandleEx(*((volatile signed __int32 **)a4 + 1));
  AMLIDereferenceHandleEx(*((volatile signed __int32 **)a4 + 7));
  v7 = (void *)*((_QWORD *)a4 + 8);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'SpcA');
  }
  ExFreePoolWithTag(a4, 0);
  return v6;
}
