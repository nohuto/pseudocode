/*
 * XREFs of xxxMNUpdateShownMenu
 * Callers:
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     xxxEnableMenuItem
 *     xxxSetMenuInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     _GetClientRect
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxInvalidateRect
 *     xxxScrollWindowEx
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

_QWORD *__fastcall xxxMNUpdateShownMenu(__int64 *a1, __int64 *a2, char a3)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rsi
  const struct tagTHREADINFO **v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // r15d
  int v10; // r14d
  int v11; // r12d
  __int64 v12; // rcx
  unsigned __int16 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // r8d
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r10
  int v21; // r8d
  __int64 v22; // rcx
  __int64 *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // r8d
  __int64 v30[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR v33[3]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v34[2]; // [rsp+90h] [rbp-9h] BYREF
  struct tagRECT v35; // [rsp+A0h] [rbp+7h] BYREF

  v3 = *a1;
  v5 = (unsigned int)a3;
  *(_OWORD *)v34 = 0LL;
  v6 = *(const struct tagTHREADINFO ***)(*(_QWORD *)v3 + 16LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v30, *(_QWORD *)(*(_QWORD *)*a1 + 40LL));
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v33, (__int64)v6);
  v7 = v31;
  if ( !v31 )
  {
    v7 = *(_QWORD *)v30[0];
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v7);
  GetClientRect((__int64)v6, (__m128i *)v34);
  v8 = 1LL;
  if ( *(_DWORD *)(*(_QWORD *)v30[0] + 64LL) )
  {
    goto LABEL_30;
  }
  v35 = *(struct tagRECT *)v34;
  v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v34, 12));
  v10 = *(_DWORD *)(*(_QWORD *)v30[0] + 124LL);
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v34, 8));
  xxxSendTransformableMessageTimeout(v6, 482LL, v5, 0LL, 0, 0, 0LL, 1u, 1);
  v12 = v31;
  if ( !v31 )
  {
    v12 = *(_QWORD *)v30[0];
  }
  if ( !MNIspItemValid(v12, (__int64)a2) )
  {
    goto LABEL_25;
  }
  LOBYTE(v5) = v5 & 0xFB;
  if ( ((*(_BYTE *)(*(_QWORD *)v30[0] + 124LL) ^ (unsigned __int8)v10) & 3) != 0 )
  {
    goto LABEL_25;
  }
  LODWORD(v34[1]) = v13;
  if ( !a2 )
  {
    goto LABEL_30;
  }
  if ( v13 != v11 )
  {
LABEL_25:
    v23 = 0LL;
LABEL_26:
    xxxInvalidateRect((struct tagWND *)v6, (__int64)v23, 1);
    goto LABEL_27;
  }
  HIDWORD(v34[1]) = *(_DWORD *)(*(_QWORD *)v30[0] + 68LL);
  if ( (*(_DWORD *)(*(_QWORD *)v30[0] + 124LL) & 3) != 0 )
  {
    if ( SHIDWORD(v34[1]) <= v9 )
    {
      v14 = v31;
      if ( !v31 )
      {
        v14 = *(_QWORD *)v30[0];
      }
      v15 = MNGetpItemFromIndex(v14, *(_DWORD *)(v14 + 116));
      v17 = v16 - *(_DWORD *)(*(_QWORD *)v15 + 68LL);
      HIDWORD(v34[0]) = v17;
      goto LABEL_36;
    }
    GetClientRect((__int64)v6, (__m128i *)&v35);
  }
  if ( v31 )
  {
    v18 = v31;
  }
  else
  {
    v18 = *(_QWORD *)v30[0];
  }
  v19 = MNGetpItemFromIndex(v18, *(_DWORD *)(v18 + 116));
  v35.top = v21 - *(_DWORD *)(*(_QWORD *)v19 + 68LL);
  HIDWORD(v34[0]) = v35.top;
  if ( v35.top >= 0 )
  {
    if ( v35.top < *(_DWORD *)(*(_QWORD *)v30[0] + 68LL) )
    {
      xxxScrollWindowEx((struct tagWND *)v6, 0LL, HIDWORD(v34[1]) - v9, &v35, (__int64)v34, 0LL, 0LL, 6);
      if ( v31 )
      {
        v22 = v31;
      }
      else
      {
        v22 = *(_QWORD *)v30[0];
      }
      if ( !MNIspItemValid(v22, (__int64)a2) )
      {
        goto LABEL_25;
      }
      goto LABEL_31;
    }
LABEL_30:
    v20 = v31;
  }
LABEL_31:
  if ( (v5 & 2) != 0 )
  {
    goto LABEL_29;
  }
  if ( !a2 )
  {
    goto LABEL_25;
  }
  if ( !v20 )
  {
    v20 = *(_QWORD *)v30[0];
  }
  v27 = *(_QWORD *)MNGetpItemFromIndex(v20, *(_DWORD *)(v20 + 116));
  v28 = *a2;
  v17 = v29 - *(_DWORD *)(v27 + 68);
  HIDWORD(v34[0]) = v17;
  HIDWORD(v34[1]) = v17 + *(_DWORD *)(v28 + 76);
LABEL_36:
  if ( v17 >= 0 && SHIDWORD(v34[0]) < *(_DWORD *)(*(_QWORD *)v30[0] + 68LL) )
  {
    v23 = v34;
    goto LABEL_26;
  }
LABEL_27:
  if ( (v5 & 4) != 0 )
  {
    xxxSetWindowPos((struct tagWND *)v6, 0LL, 0, 0, 0, 0, 567);
  }
LABEL_29:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v33, v24);
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v30, v25);
}
