/*
 * XREFs of Isoch_Stage_AcquireMdl
 * Callers:
 *     Isoch_PrepareStage
 * Callees:
 *     WPP_RECORDER_SF_DDqq
 */

__int64 __fastcall Isoch_Stage_AcquireMdl(__int64 *a1)
{
  __int64 v1; // rdi
  _MDL *v3; // rbx
  unsigned int i; // edx
  __int64 v6; // r13
  ULONG v7; // r14d
  char *v8; // r15
  _MDL *Mdl; // rax
  __int64 v10; // r8

  v1 = *a1;
  v3 = *(_MDL **)(*a1 + 72);
  for ( i = *(_DWORD *)(*a1 + 88) + *(_DWORD *)(*a1 + 92); i >= v3->ByteCount; v3 = v3->Next )
  {
    i -= v3->ByteCount;
  }
  if ( i )
  {
    v6 = *(_QWORD *)(v1 + 56);
    v7 = v3->ByteCount - i;
    v8 = (char *)v3->StartVa + v3->ByteOffset + i;
    Mdl = IoAllocateMdl(v8, v7, 0, 0, 0LL);
    a1[8] = (__int64)Mdl;
    if ( Mdl )
    {
      *((_BYTE *)a1 + 56) = 1;
      IoBuildPartialMdl(v3, Mdl, v8, v7);
      *(_QWORD *)a1[8] = v3->Next;
      return 0LL;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqq(
          *(PVOID *)(*(_QWORD *)(v6 + 56) + 88LL),
          2u,
          v10,
          0x2Du,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(v6 + 56) + 160LL),
          *(_QWORD *)(v1 + 24),
          a1);
      }
      return 3221225626LL;
    }
  }
  else
  {
    a1[8] = (__int64)v3;
    return 0LL;
  }
}
