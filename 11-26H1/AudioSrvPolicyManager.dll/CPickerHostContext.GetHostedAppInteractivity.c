/*
 * XREFs of ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerHostContext::GetHostedAppInteractivity(
        CPickerHostContext *this,
        unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct CHostedAppInteractivity **a5)
{
  int v9; // ebx
  _QWORD *v10; // rsi
  struct CHostedAppInteractivity *v11; // rdi
  void **v12; // rcx
  __int64 v14; // r8
  ATL::CAtlException *v15; // rbx
  struct CHostedAppInteractivity *v16; // [rsp+20h] [rbp-38h] BYREF
  ATL::CAtlException *v17; // [rsp+28h] [rbp-30h] BYREF
  int v18; // [rsp+60h] [rbp+8h]

  v9 = 0;
  v16 = 0LL;
  v10 = *(_QWORD **)this;
  while ( v10 )
  {
    v11 = (struct CHostedAppInteractivity *)v10[2];
    v10 = (_QWORD *)*v10;
    v16 = v11;
    if ( *((_DWORD *)v11 + 2) == a4
      && *((_QWORD *)v11 + 2) == a3
      && !(unsigned int)_o__wcsicmp(*(_QWORD *)v11, (__int64)a2) )
    {
      goto LABEL_8;
    }
  }
  v9 = CHostedAppInteractivity::CreateInstance(a2, a3, a4, &v16);
  if ( v9 >= 0 )
  {
    try
    {
      v9 = 0;
      ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(
        (__int64 *)this,
        (__int64 *)&v16,
        v14);
    }
    catch ( ATL::CAtlException *v17 )
    {
      v15 = v17;
      if ( *(_DWORD *)v17 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v18 = *(_DWORD *)v15;
      v9 = *(_DWORD *)v15;
      if ( v18 < 0 )
      {
        goto LABEL_17;
      }
    }
    v11 = v16;
LABEL_8:
    *a5 = v11;
    v12 = 0LL;
    goto LABEL_9;
  }
LABEL_17:
  v12 = (void **)v16;
LABEL_9:
  if ( v12 )
  {
    CHostedAppInteractivity::`scalar deleting destructor'(v12);
  }
  if ( v9 < 0 )
  {
    AudPolicyLogError("CPickerHostContext::GetHostedAppInteractivity", 247, v9);
  }
  return (unsigned int)v9;
}
