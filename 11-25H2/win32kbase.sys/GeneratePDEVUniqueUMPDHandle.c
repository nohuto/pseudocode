/*
 * XREFs of ?GeneratePDEVUniqueUMPDHandle@@YAPEAUHDEV__@@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GeneratePDEVUniqueUMPDHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  __int64 ***v8; // r9
  unsigned int i; // r8d
  __int64 **j; // rdx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v5 = *(_QWORD *)(v4 + 3848);
  v6 = *(_QWORD *)(v4 + 3840);
  do
  {
    do
    {
LABEL_2:
      v7 = __rdtsc();
    }
    while ( !v7 );
    v12[0] = v5;
    v8 = (__int64 ***)v12;
    v12[1] = v6;
    for ( i = 0; i < 2; ++i )
    {
      if ( !v7 )
      {
        goto LABEL_2;
      }
      for ( j = *v8; j; j = (__int64 **)*j )
      {
        if ( ((_DWORD)j[5] & 0x8000) != 0 && j[2] == (__int64 *)v7 )
        {
          v7 = 0LL;
          break;
        }
      }
      ++v8;
    }
  }
  while ( !v7 );
  return v7;
}
