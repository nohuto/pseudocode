/*
 * XREFs of ?RuntimeClassInitialize@CDspCpuSharedBuffer@@QEAAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@I@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspCpuSharedBuffer@@UIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspBuffer@@AEAPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@AEBI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDspCpuSharedBuffer::RuntimeClassInitialize(
        CDspCpuSharedBuffer *this,
        struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *a2,
        unsigned int a3)
{
  __int64 v3; // r11
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  if ( *(_DWORD *)a2 == 1 )
  {
    v5 = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = v5;
    if ( v3
       + (~(unsigned __int64)(unsigned int)(*((_DWORD *)a2 + 6) - 1) & (v5 + (unsigned int)(*((_DWORD *)a2 + 6) - 1))) <= v5 + (unsigned __int64)*((unsigned int *)a2 + 1) )
    {
      *((_QWORD *)this + 3) = *((_QWORD *)a2 + 2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        21LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcpusharedmemory.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      15LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcpusharedmemory.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
