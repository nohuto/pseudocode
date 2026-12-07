/*
 * XREFs of Bulk_Stage_AcquireMdl
 * Callers:
 *     Bulk_PrepareStage
 * Callees:
 *     WPP_RECORDER_SF_DDDqq
 */

__int64 __fastcall Bulk_Stage_AcquireMdl(__int64 a1)
{
  _MDL *v2; // rbx
  unsigned int i; // edx
  char *v5; // r12
  __int64 v6; // r14
  ULONG v7; // r15d
  _MDL *Mdl; // rax
  __int64 v9; // r8
  int Irp; // [rsp+20h] [rbp-48h]

  v2 = *(_MDL **)(*(_QWORD *)a1 + 80LL);
  for ( i = *(_DWORD *)(*(_QWORD *)a1 + 112LL); i >= v2->ByteCount; v2 = v2->Next )
  {
    i -= v2->ByteCount;
  }
  if ( i )
  {
    v5 = (char *)v2->StartVa + v2->ByteOffset + i;
    v6 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
    v7 = v2->ByteCount - i;
    Mdl = IoAllocateMdl(v5, v7, 0, 0, 0LL);
    *(_QWORD *)(a1 + 48) = Mdl;
    if ( Mdl )
    {
      *(_BYTE *)(a1 + 44) = 1;
      IoBuildPartialMdl(v2, Mdl, v5, v7);
      **(_QWORD **)(a1 + 48) = v2->Next;
      return 0LL;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqq(
          *(PVOID *)(*(_QWORD *)(v6 + 56) + 88LL),
          2u,
          v9,
          0x1Cu,
          Irp,
          *(_BYTE *)(*(_QWORD *)(v6 + 48) + 143LL));
      }
      return 3221225626LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = v2;
    return 0LL;
  }
}
