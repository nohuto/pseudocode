/*
 * XREFs of ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1804150B4
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x180413FA0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::_HideMCComplete(CMVPEditControl *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *((_DWORD *)this + 116) = 0;
  CoTaskMemFree(*((LPVOID *)this + 57));
  v2 = (void *)*((_QWORD *)this + 81);
  *((_QWORD *)this + 57) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 80);
  *((_QWORD *)this + 81) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 80) = 0LL;
  *((_BYTE *)this + 696) &= ~0x40u;
  *((_DWORD *)this + 169) = 0;
  *((_DWORD *)this + 168) = 0;
  return 0LL;
}
