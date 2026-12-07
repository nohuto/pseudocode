/*
 * XREFs of ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 * Callers:
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     Feature_2861034811__private_IsEnabledDeviceUsageNoInline
 *     MNLookUpItem
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxTA_AccelerateMenu(
        const struct tagTHREADINFO **a1,
        unsigned __int64 ***a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned int TopLevelMenuIndex; // edi
  unsigned int v11; // esi
  __int64 v12; // r14
  _QWORD *v13; // r15
  unsigned __int64 *v14; // r8
  unsigned __int64 v15; // r8
  int v16; // edi
  __int64 v17; // rdx
  unsigned __int64 *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  unsigned __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v27; // [rsp+68h] [rbp-30h]

  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) )
  {
    goto LABEL_23;
  }
  TopLevelMenuIndex = UT_FindTopLevelMenuIndex(v8, v9);
  if ( TopLevelMenuIndex == -1 )
  {
    goto LABEL_23;
  }
  v11 = 2;
  xxxSendTransformableMessageTimeout(a1, 278LL, ***a2, 0LL, 0, 0, 0LL, 1u, 1);
  if ( TopLevelMenuIndex >= *(_DWORD *)((**a2)[5] + 44) )
  {
    goto LABEL_23;
  }
  v12 = 96LL * (int)TopLevelMenuIndex;
  v13 = (_QWORD *)(v12 + (**a2)[11]);
  v14 = (unsigned __int64 *)v13[2];
  if ( !v14 )
  {
    v16 = 0;
    goto LABEL_10;
  }
  v15 = *v14;
  *a4 = v15;
  xxxSendTransformableMessageTimeout(a1, 279LL, v15, (ULONG_PTR *)TopLevelMenuIndex, 0, 0, 0LL, 1u, 1);
  if ( TopLevelMenuIndex >= *(_DWORD *)((**a2)[5] + 44) )
  {
LABEL_23:
    *a4 = 0LL;
    return 0;
  }
  if ( (unsigned int)Feature_2861034811__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = (_QWORD *)(v12 + (**a2)[11]);
  }
  v16 = *(_DWORD *)(*v13 + 4LL) & 3;
LABEL_10:
  if ( (unsigned int)Feature_2861034811__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = (unsigned __int64 *)a2[2];
    if ( !v18 )
    {
      v18 = **a2;
    }
    v19 = MNLookUpItem(v18, a3, 0, 0LL);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v26, v17);
    v20 = v27;
    if ( !v27 )
    {
      v20 = *(_QWORD *)v26[0];
    }
    v21 = (unsigned __int64 *)a2[2];
    v25 = v20;
    if ( !v21 )
    {
      v21 = **a2;
    }
    v22 = MNLookUpItem(v21, a3, 0, &v25);
    v27 = 0LL;
    v19 = v22;
    SmartObjStackRefBase<tagMENU>::operator=(v26, v25);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v26, v23);
  }
  if ( !v19 )
  {
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 3) != 0 || v16 )
  {
    return 3;
  }
  return v11;
}
