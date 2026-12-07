/*
 * XREFs of MiLogRetpolineImageLoadEvents
 * Callers:
 *     MiApplyRetpolineToBootDriver
 *     MiFinalizeKernelScpForSystemImage
 * Callees:
 *     MiConstructNonRetpolineImageLoadRecord
 *     MiLogNonRetpolineImageLoadEvent
 *     RtlIsImageFullyRetpolined
 */

void __fastcall MiLogRetpolineImageLoadEvents(__int64 a1)
{
  char *Record; // rax
  char **v3; // rcx

  if ( !(unsigned int)RtlIsImageFullyRetpolined(*(char **)(a1 + 48)) )
  {
    if ( *(_QWORD *)&qword_140E37698 )
    {
      MiLogNonRetpolineImageLoadEvent((unsigned __int16 *)(a1 + 88), *(_DWORD *)(a1 + 120), *(unsigned int *)(a1 + 156));
    }
    else
    {
      Record = MiConstructNonRetpolineImageLoadRecord(a1);
      if ( Record )
      {
        v3 = (char **)qword_140E2D8F0;
        if ( *(PVOID **)qword_140E2D8F0 != &qword_140E2D8E8 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)Record = &qword_140E2D8E8;
        *((_QWORD *)Record + 1) = v3;
        *v3 = Record;
        qword_140E2D8F0 = (__int64)Record;
      }
    }
  }
}
