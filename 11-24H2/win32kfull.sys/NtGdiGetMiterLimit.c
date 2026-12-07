/*
 * XREFs of NtGdiGetMiterLimit
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiGetMiterLimit(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+B0h] [rbp+18h]

  v6 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v6 = *(_DWORD *)(v5[0] + 224LL);
    v3 = 1;
  }
  else
  {
    EngSetLastError(0x57u);
    v3 = 0;
  }
  if ( v3 )
  {
    if ( a2 + 4 > MmUserProbeAddress || a2 + 4 <= a2 || (a2 & 3) != 0 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_DWORD *)a2 = v6;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
