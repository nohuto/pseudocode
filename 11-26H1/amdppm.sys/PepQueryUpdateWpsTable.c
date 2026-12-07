/*
 * XREFs of PepQueryUpdateWpsTable
 * Callers:
 *     PepWpsUpdateWorker
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepQueryWpsTable
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall PepQueryUpdateWpsTable(__int64 a1)
{
  int WpsTable; // ebx
  _DWORD *v2; // r8
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 i; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v9[4]; // [rsp+28h] [rbp-10h]

  WpsTable = 0;
  if ( _bittest64((const signed __int64 *)(a1 + 280), 0x33u) && byte_140016FD0 )
  {
    WpsTable = PepQueryWpsTable(a1);
    if ( WpsTable >= 0 )
    {
      v2 = qword_140016FD8;
      v3 = 0LL;
      v4 = qword_140016FE0;
      for ( i = qword_140016FE8; (unsigned int)v3 < *v2; *(_BYTE *)(i + 4 * v7 + 8) = v2[2 * v6 + 7] )
      {
        v6 = 3 * v3;
        v7 = 3 * v3;
        *(_BYTE *)(v4 + 2 * v3) = BYTE1(v2[6 * v3 + 4]);
        *(_BYTE *)(v4 + 2 * v3 + 1) = v2[6 * v3 + 4];
        v3 = (unsigned int)(v3 + 1);
        *(_DWORD *)(i + 4 * v7) = v2[2 * v6 + 5];
        *(_DWORD *)(i + 4 * v7 + 4) = v2[2 * v6 + 6];
      }
      if ( qword_140016F60 )
      {
        qword_140016F60();
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = WpsTable;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_8e2bd501024a3f356a388249f760a2d5_Traceguids,
        *(_DWORD *)v9);
    }
  }
  return (unsigned int)WpsTable;
}
