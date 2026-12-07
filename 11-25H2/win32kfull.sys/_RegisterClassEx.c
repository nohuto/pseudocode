/*
 * XREFs of _RegisterClassEx
 * Callers:
 *     NtUserRegisterClassExWOW
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoRip
 *     InternalRegisterClassEx
 */

__int64 __fastcall RegisterClassEx(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned int a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int16 v11; // bx
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  int v16; // [rsp+50h] [rbp+20h] BYREF

  v8 = PtiCurrent();
  v14 = gSmartObjNullRef;
  v15 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v15;
  if ( (*(_DWORD *)(a1 + 8) & 0xFFFF0000) == 0xFFFF0000 )
  {
    v13 = HMValidateHandleNoRip(*(_QWORD *)(a1 + 8), 7);
    if ( v13 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL);
    }
  }
  v16 = 0;
  v9 = InternalRegisterClassEx(a1, a3, a4, &v16);
  SmartObjStackRefBase<tagCLS>::operator=(&v14, v9);
  if ( *(_QWORD *)v14 )
  {
    if ( !v16 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 24LL) = a2[1];
      v10 = *(_QWORD *)(*(_QWORD *)v14 + 8LL);
      *(_QWORD *)(v10 + 16) = *a2;
    }
    v11 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 2LL);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v14, v10);
    return v11;
  }
  else
  {
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v14, v10);
    return 0LL;
  }
}
