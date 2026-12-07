/*
 * XREFs of ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Initialize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?ValidateDevicePipeDescriptor@@YAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ValidateWaveFormatEx(const struct tWAVEFORMATEX *a1)
{
  int nChannels; // r10d
  DWORD nSamplesPerSec; // edx
  DWORD nAvgBytesPerSec; // r11d
  int nBlockAlign; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // r9d
  int wBitsPerSample; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  nChannels = a1->nChannels;
  if ( !(_WORD)nChannels
    || (nSamplesPerSec = a1->nSamplesPerSec) == 0
    || (nAvgBytesPerSec = a1->nAvgBytesPerSec) == 0
    || (nBlockAlign = a1->nBlockAlign, !(_WORD)nBlockAlign)
    || a1->cbSize > 0x400u )
  {
    v5 = 40LL;
    goto LABEL_35;
  }
  if ( ((a1->wFormatTag - 1) & 0xFFFD) == 0 )
  {
    if ( a1->cbSize
      || (wBitsPerSample = a1->wBitsPerSample, (wBitsPerSample & 7) != 0)
      || (unsigned __int16)nChannels > 2u
      || nAvgBytesPerSec != (wBitsPerSample * nChannels * nSamplesPerSec) >> 3 )
    {
      v5 = 48LL;
      goto LABEL_35;
    }
    return 0LL;
  }
  if ( a1->wFormatTag != 0xFFFE )
  {
    return 0LL;
  }
  if ( a1->cbSize >= 0x16u )
  {
    if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2)
      && *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 == *(_QWORD *)&a1[1].wBitsPerSample
      || *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 == *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2)
      && *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 == *(_QWORD *)&a1[1].wBitsPerSample )
    {
      v6 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2);
      if ( !v6 )
      {
        v6 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(_QWORD *)&a1[1].wBitsPerSample;
      }
      v7 = a1->wBitsPerSample;
      if ( v6 )
      {
        if ( (((_WORD)v7 - 32) & 0xFFDF) != 0 )
        {
          v5 = 70LL;
          goto LABEL_35;
        }
      }
      else if ( (((_WORD)v7 - 8) & 0xFFE7) != 0 )
      {
        v5 = 63LL;
        goto LABEL_35;
      }
      if ( !a1[1].wFormatTag || (unsigned __int16)v7 < a1[1].wFormatTag )
      {
        v5 = 75LL;
        goto LABEL_35;
      }
      if ( nAvgBytesPerSec != (v7 * nChannels * nSamplesPerSec) >> 3 )
      {
        v5 = 78LL;
        goto LABEL_35;
      }
      if ( nBlockAlign != v7 * nChannels / 8 )
      {
        v5 = 81LL;
        goto LABEL_35;
      }
    }
    return 0LL;
  }
  v5 = 53LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\Include\\WaveUtil_core.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
