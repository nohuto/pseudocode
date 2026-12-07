/*
 * XREFs of GetModeFromAttributeList
 * Callers:
 *     PinCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall GetModeFromAttributeList(__int64 a1, unsigned __int64 a2, GUID *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  char v5; // r9
  __int64 v6; // rdx
  unsigned int i; // r11d
  __int64 v8; // rcx
  unsigned __int64 v9; // rax

  *a3 = AUDIO_SIGNALPROCESSINGMODE_RAW;
  if ( a2 < 8 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 4);
  v4 = a2 - 8;
  v5 = 0;
  v6 = a1 + 8;
  for ( i = 0; i < v3; ++i )
  {
    if ( v4 < 0x18 )
    {
      return 3221225485LL;
    }
    v8 = *(_QWORD *)(v6 + 8) - *(_QWORD *)&KSATTRIBUTEID_AUDIOSIGNALPROCESSING_MODE.Data1;
    if ( !v8 )
    {
      v8 = *(_QWORD *)(v6 + 16) - *(_QWORD *)KSATTRIBUTEID_AUDIOSIGNALPROCESSING_MODE.Data4;
    }
    if ( !v8 )
    {
      if ( v4 < 0x28 || *(_DWORD *)v6 != 40 )
      {
        return 3221225485LL;
      }
      v5 = 1;
      *a3 = *(GUID *)(v6 + 24);
    }
    v9 = (*(_DWORD *)v6 + 7) & 0xFFFFFFF8;
    if ( v4 < v9 )
    {
      return 3221225485LL;
    }
    v6 += v9;
    v4 -= v9;
  }
  return v5 == 0 ? 0xC0000225 : 0;
}
