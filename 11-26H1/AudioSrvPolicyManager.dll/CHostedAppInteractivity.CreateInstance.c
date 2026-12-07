/*
 * XREFs of ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 * Callers:
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 */

__int64 __fastcall CHostedAppInteractivity::CreateInstance(
        unsigned __int16 *a1,
        __int64 a2,
        int a3,
        struct CHostedAppInteractivity **a4)
{
  HANDLE ProcessHeap; // rax
  struct CHostedAppInteractivity *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct CHostedAppInteractivity *v12; // rbx
  unsigned int v13; // edi
  int v15; // eax

  ProcessHeap = GetProcessHeap();
  v9 = (struct CHostedAppInteractivity *)HeapAlloc(ProcessHeap, 0, 0x18uLL);
  v12 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 2) = -1;
    *((_DWORD *)v9 + 3) = 0;
    *((_DWORD *)v9 + 2) = a3;
    *((_QWORD *)v9 + 2) = a2;
    v15 = _AllocString<CTCoAllocPolicy>(v11, v10, a1, v9);
    v13 = v15;
    if ( v15 >= 0 )
    {
      *a4 = v12;
      return v13;
    }
    CHostedAppInteractivity::`scalar deleting destructor'((void **)v12);
  }
  else
  {
    v13 = -2147024882;
  }
  AudPolicyLogError("CHostedAppInteractivity::CreateInstance", 313, v13);
  return v13;
}
