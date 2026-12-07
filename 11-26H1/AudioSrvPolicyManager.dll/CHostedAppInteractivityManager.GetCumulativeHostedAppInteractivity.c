/*
 * XREFs of ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity(
        CHostedAppInteractivityManager *this,
        unsigned __int16 *a2,
        void *a3,
        int a4,
        struct CHostedAppInteractivity **a5)
{
  int v8; // ebx
  CHostedAppInteractivity *v9; // rdi
  _QWORD *v10; // rcx
  void **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  void **v14; // rsi
  __int64 v15; // r8
  int v16; // r8d
  __int64 result; // rax
  ATL::CAtlException *v18; // rbx
  CHostedAppInteractivity *v19; // [rsp+20h] [rbp-28h] BYREF
  ATL::CAtlException *v20; // [rsp+28h] [rbp-20h] BYREF
  int v21; // [rsp+50h] [rbp+8h]

  v8 = 0;
  v9 = 0LL;
  v10 = (_QWORD *)qword_1800699E8;
  while ( v10 )
  {
    v9 = (CHostedAppInteractivity *)v10[2];
    v10 = (_QWORD *)*v10;
    if ( *((_DWORD *)v9 + 2) == a4 && *((void **)v9 + 2) == a3 )
    {
      goto LABEL_10;
    }
  }
  v11 = (void **)operator new(0x18uLL);
  v14 = v11;
  if ( !v11 )
  {
    v8 = -2147024882;
    goto LABEL_14;
  }
  *v11 = 0LL;
  *((_DWORD *)v11 + 2) = -1;
  *((_DWORD *)v11 + 3) = 0;
  *((_DWORD *)v11 + 2) = a4;
  v11[2] = a3;
  v8 = _AllocString<CTCoAllocPolicy>(v13, v12, a2, v11);
  if ( v8 < 0 )
  {
    v16 = v8;
    if ( !v14 )
    {
LABEL_15:
      AudPolicyLogError("CHostedAppInteractivity::CreateInstance", 313, v16);
      goto LABEL_16;
    }
    CHostedAppInteractivity::`scalar deleting destructor'(v14);
LABEL_14:
    v16 = v8;
    goto LABEL_15;
  }
  try
  {
    v9 = (CHostedAppInteractivity *)v14;
    v19 = (CHostedAppInteractivity *)v14;
    v8 = 0;
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
      &qword_1800699E8,
      (__int64 *)&v19,
      v15);
  }
  catch ( ATL::CAtlException *v20 )
  {
    v18 = v20;
    if ( *(_DWORD *)v20 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v21 = *(_DWORD *)v18;
    v8 = *(_DWORD *)v18;
    v9 = v19;
    if ( v21 >= 0 )
    {
      goto LABEL_10;
    }
LABEL_16:
    if ( v9 )
    {
      CHostedAppInteractivity::`scalar deleting destructor'((void **)v9);
    }
    if ( v8 < 0 )
    {
      AudPolicyLogError("CHostedAppInteractivityManager::GetCumulativeHostedAppInteractivity", 446, v8);
    }
    result = (unsigned int)v8;
  }
LABEL_10:
  *a5 = v9;
  v9 = 0LL;
  goto LABEL_16;
}
