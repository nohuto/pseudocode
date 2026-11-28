/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@$$V@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18014FB64
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150BF8 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext,>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x70uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
  memset_0(v3 + 4, 0, 0x60uLL);
  v3[4] = -1;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_QWORD *)v3 + 9) = 0LL;
  result = a1;
  *((_WORD *)v3 + 40) = 0;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_BYTE *)v3 + 104) = 0;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
