/*
 * XREFs of CollectAcpiBiosInfo
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     GetAcpiTable
 *     WPP_RECORDER_SF_D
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
      dword_140019C24 = 268439553;
      dword_140019C2C = 0;
      dword_140019C28 = *((_DWORD *)P + 14);
    }
    if ( *((_DWORD *)P + 15) )
    {
      dword_140019C30 = 268439553;
      HIDWORD(qword_140019C34) = 0;
      LODWORD(qword_140019C34) = *((_DWORD *)P + 15);
    }
    if ( *((_DWORD *)P + 16) )
    {
      dword_140019C3C = 268439553;
      dword_140019C44 = 0;
      dword_140019C40 = *((_DWORD *)P + 16);
    }
    if ( *((_DWORD *)P + 17) )
    {
      dword_140019C48 = 268439553;
      HIDWORD(qword_140019C4C) = 0;
      LODWORD(qword_140019C4C) = *((_DWORD *)P + 17);
    }
    if ( *((_DWORD *)P + 18) )
    {
      dword_140019C54 = 134219777;
      dword_140019C5C = 0;
      dword_140019C58 = *((_DWORD *)P + 18);
    }
    dword_140019C60 = *((_DWORD *)P + 12);
    byte_140019C66 = *((_BYTE *)P + 105);
    byte_140019C67 = *((_BYTE *)P + 104);
    AcpiInfo = *((_WORD *)P + 48);
    word_140019C22 = *((_WORD *)P + 49);
    byte_140019C64 = *((_BYTE *)P + 55);
    byte_140019C65 = *((_BYTE *)P + 95);
    ExFreePoolWithTag(P, (ULONG)0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = AcpiTable;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x5Du,
      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
      *(_DWORD *)v6);
  }
  return (unsigned int)AcpiTable;
}
