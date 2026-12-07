/*
 * XREFs of ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     _anonymous_namespace_::OutputCurrentFrameToEtw
 *     _anonymous_namespace_::SealCurrentFrameSequence
 */

void __fastcall CTelemetryFrames::FrameEnded(__int64 a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  HANDLE CurrentThread; // rax
  BOOL v6; // eax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 CycleTime; // [rsp+40h] [rbp+18h] BYREF

  CycleTime = a3;
  if ( a2 )
  {
    dword_18044DC50 |= 0x80u;
  }
  byte_18044E350 = dword_18044DCD8 != dword_18044E3E8;
  ++dword_18044DC5C;
  v3 = 0LL;
  v4 = ::CycleTime;
  CycleTime = 0LL;
  if ( qword_18044E360 )
  {
    CurrentThread = GetCurrentThread();
    v6 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v3 = CycleTime;
    if ( v6 )
    {
      qword_18044DC78 += CycleTime - qword_18044E360;
    }
  }
  *((_QWORD *)&xmmword_18044DDA0 + 1) = 0LL;
  qword_18044DCB0 = v3 - v4;
  v7 = (unsigned __int64)-qword_18044E2F8 / g_qpcFrequency.QuadPart;
  v8 = (unsigned __int64)-qword_18044E2F8 % g_qpcFrequency.QuadPart;
  v9 = (unsigned int)dword_18044DC74;
  if ( 1000000 * v7 + 1000000 * v8 / g_qpcFrequency.QuadPart > (unsigned int)dword_18044DC74 )
  {
    dword_18044DC74 = 1000000 * v7 + 1000000 * v8 / g_qpcFrequency.QuadPart;
  }
  dword_18044C7E8 = 3;
  anonymous_namespace_::OutputCurrentFrameToEtw(v9, 1000000 * v8 % g_qpcFrequency.QuadPart, v7);
  if ( 1000 * ((unsigned __int64)(qword_18044E2F8 - xmmword_18044DDA0) / g_qpcFrequency.QuadPart)
     + 1000
     * ((unsigned __int64)(qword_18044E2F8 - xmmword_18044DDA0) % g_qpcFrequency.QuadPart)
     / g_qpcFrequency.QuadPart >= (unsigned int)CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds )
  {
    anonymous_namespace_::SealCurrentFrameSequence();
  }
}
