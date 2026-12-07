/*
 * XREFs of ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1XFERDCOBJ@@QEAA@XZ
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreExtEscape(__int64 a1, unsigned int a2, unsigned int a3, char *a4, unsigned int a5, char *a6)
{
  unsigned int v10; // ebx
  int v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-BCh]
  _QWORD v14[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v16[40]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v17[14]; // [rsp+C8h] [rbp-40h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v14, a1);
  v10 = 0;
  if ( v14[0] )
  {
    v13 = *(unsigned __int16 *)(v14[0] + 12LL);
    v12 = 25;
    v10 = GrepExtEscape((struct XDCOBJ *)v14, a2, a3, a4, a5, a6, (const struct RFONTOBJ::Tag *)&v12);
  }
  else
  {
    XFERDCOBJ::XFERDCOBJ((XFERDCOBJ *)v17, a1);
    if ( v17[0] )
    {
      v13 = *(unsigned __int16 *)(v17[0] + 12LL);
      v12 = 25;
      v10 = GrepExtEscape((struct XDCOBJ *)v17, a2, a3, a4, a5, a6, (const struct RFONTOBJ::Tag *)&v12);
    }
    XFERDCOBJ::~XFERDCOBJ((XFERDCOBJ *)v17);
  }
  if ( v16[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v14);
  }
  v14[0] = 0LL;
  PopThreadGuardedObject((__int64)v16);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v14);
  PopThreadGuardedObject((__int64)v15);
  return v10;
}
