/*
 * XREFs of ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 * Callers:
 *     ClientEventCallback
 *     ClientLoadLibrary
 *     fnHkINLPCBTCREATESTRUCT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnIMECONTROL
 *     SfnINDEVICECHANGE
 *     SfnINLPCREATESTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnTOUCHHITTESTING
 *     xxxClientAddFontResourceW
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadUMenu
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     ?FixupCaptureDataOffsets@@YAXPEAU_CAPTUREBUF@@PEAPEAXPEAE@Z
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CaptureCallbackData(struct _CAPTUREBUF *a1, char *Source, size_t Length, void **a4)
{
  char *v7; // rdi
  char *v9; // rdx
  char *v10; // rcx

  if ( !Source )
  {
    *a4 = 0LL;
    return 0LL;
  }
  if ( (unsigned int)Length <= *((_DWORD *)a1 + 1) )
  {
    v7 = (char *)*((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 4) )
    {
      v9 = (char *)*((_QWORD *)a1 + 2);
      if ( Source > v7 )
      {
        v9 = Source;
      }
      v10 = &v7[(unsigned int)Length];
      if ( &Source[(unsigned int)Length] < v10 )
      {
        v10 = &Source[(unsigned int)Length];
      }
      if ( v9 < v10 )
      {
        return 3221225496LL;
      }
    }
    *((_QWORD *)a1 + 2) = &v7[((unsigned int)Length + 7LL) & 0xFFFFFFFFFFFFFFF8uLL];
    RtlCopyVolatileMemory(v7, Source, (unsigned int)Length);
    FixupCaptureDataOffsets(a1, a4, (unsigned __int8 *)v7);
    return 0LL;
  }
  return 2147483653LL;
}
