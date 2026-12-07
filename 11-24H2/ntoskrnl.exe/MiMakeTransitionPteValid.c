/*
 * XREFs of MiMakeTransitionPteValid
 * Callers:
 *     MiCompleteProtoPteFault
 *     MiIssueHardFault
 *     MiMakeFaultPfnActive
 *     MiProtectAweRegion
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 * Callees:
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMakeTransitionPteValid(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  int v8; // eax
  unsigned __int64 v9; // rbx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v13; // rcx

  v1 = *(_QWORD *)a1;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v3 = *(_QWORD *)a1;
    if ( (v1 & 1) != 0 && ((v1 & 0x42) == 0 || (v1 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v13 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
          if ( (v13 & 0x20) != 0 )
          {
            v3 = v1 | 0x20;
          }
          v1 = v3 | 0x42;
          if ( (v13 & 0x42) == 0 )
          {
            v1 = v3;
          }
        }
      }
    }
  }
  v4 = v1;
  if ( qword_140E2DD00 && (v1 & 0x10) == 0 )
  {
    v4 = v1 & ~qword_140E2DD00;
  }
  v5 = v4 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v1 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v9 = v4 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v1 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
    return v9 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  }
  if ( a1 >= 0xFFFFF6FB40000000uLL && a1 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    v5 = a1 == 0xFFFFF6FB7DBEDF68uLL
       ? v4 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v1 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL
       : v4 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v1 >> 5) & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
    if ( (unsigned int)MiUserPdeOrAbove(a1) )
    {
      v5 |= 4uLL;
    }
  }
  v6 = v5 | 4;
  v7 = (__int64)(a1 << 25) >> 16;
  if ( v7 > 0x7FFFFFFEFFFFLL )
  {
    v6 = v5;
  }
  if ( v7 < 0xFFFF800000000000uLL )
  {
LABEL_18:
    v8 = HIBYTE(word_140E2EF04);
    goto LABEL_19;
  }
  if ( v7 < 0xFFFFF68000000000uLL || v7 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( v7 < qword_140E2F400 || v7 > qword_140E2F410 )
    {
      v8 = (unsigned __int8)word_140E2EF04;
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  v8 = 0;
LABEL_19:
  v9 = v6 | 0x100;
  if ( !v8 )
  {
    v9 = v6;
  }
  return v9 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
}
