/*
 * XREFs of CollectAcpiBiosInfo
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     GetAcpiTable
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall CollectAcpiBiosInfo(ULONG a1, __int64 a2, const CHAR *a3, const CHAR *a4)
{
  int AcpiTable; // ebx
  char v6[4]; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  AcpiTable = (unsigned int)GetAcpiTable(a1, (ULONG)&P, a3, a4);
  if ( AcpiTable >= 0 )
  {
    if ( *((_DWORD *)P + 14) )
    {
      dword_140016584 = 268439553;
      dword_14001658C = 0;
      dword_140016588 = *((_DWORD *)P + 14);
    }
    if ( *((_DWORD *)P + 15) )
    {
      dword_140016590 = 268439553;
      HIDWORD(qword_140016594) = 0;
      LODWORD(qword_140016594) = *((_DWORD *)P + 15);
    }
    if ( *((_DWORD *)P + 16) )
    {
      dword_14001659C = 268439553;
      dword_1400165A4 = 0;
      dword_1400165A0 = *((_DWORD *)P + 16);
    }
    if ( *((_DWORD *)P + 17) )
    {
      dword_1400165A8 = 268439553;
      HIDWORD(qword_1400165AC) = 0;
      LODWORD(qword_1400165AC) = *((_DWORD *)P + 17);
    }
    if ( *((_DWORD *)P + 18) )
    {
      dword_1400165B4 = 134219777;
      dword_1400165BC = 0;
      dword_1400165B8 = *((_DWORD *)P + 18);
    }
    dword_1400165C0 = *((_DWORD *)P + 12);
    byte_1400165C6 = *((_BYTE *)P + 105);
    byte_1400165C7 = *((_BYTE *)P + 104);
    AcpiInfo = *((_WORD *)P + 48);
    word_140016582 = *((_WORD *)P + 49);
    byte_1400165C4 = *((_BYTE *)P + 55);
    byte_1400165C5 = *((_BYTE *)P + 95);
    ExFreePoolWithTag(P, (ULONG)0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = AcpiTable;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x5Du,
      (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
      *(_DWORD *)v6);
  }
  return (unsigned int)AcpiTable;
}
