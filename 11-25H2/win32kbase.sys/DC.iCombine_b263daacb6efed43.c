/*
 * XREFs of ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 * Callers:
 *     GreIntersectClipRect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 */

__int64 __fastcall DC::iCombine(DC *this, struct _RECTL *a2, __int64 a3, __int64 a4)
{
  Win32kRS *v5; // rdi
  unsigned int v6; // eax
  unsigned int v8; // esi
  ULONG_PTR v10; // rbx
  _QWORD *v11; // r14
  unsigned int v12; // r12d
  unsigned __int64 *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  struct _ENTRY *EntryFromObject; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 SessionState; // rax
  unsigned int v24; // eax
  int *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  _DWORD *v34; // rbx
  LONG left; // r9d
  __int64 v36; // rdx
  LONG top; // r8d
  __int64 v38; // r8
  char *v39; // r10
  LONG v40; // r9d
  LONG v41; // eax
  int v42; // ecx
  LONG v43; // r8d
  LONG v44; // edx
  __int64 v45; // [rsp+40h] [rbp-29h]
  int v46[2]; // [rsp+50h] [rbp-19h] BYREF
  Win32kRS *v47; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR v48; // [rsp+60h] [rbp-9h] BYREF
  __int64 v49; // [rsp+68h] [rbp-1h] BYREF
  struct _RECTL v50; // [rsp+70h] [rbp+7h] BYREF

  v5 = (Win32kRS *)*((_QWORD *)this + 20);
  v6 = a2->left & 0xF8000000;
  v46[0] = a3;
  v8 = a3;
  if ( v6 != 0 && v6 != -134217728
    || (a2->bottom & 0xF8000000) != 0 && (a2->bottom & 0xF8000000) != -134217728
    || (a2->right & 0xF8000000) != 0 && (a2->right & 0xF8000000) != -134217728
    || (a2->top & 0xF8000000) != 0 && (a2->top & 0xF8000000) != -134217728 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v48 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v48, 112LL, a3, a4);
  v10 = v48;
  if ( !v48 )
  {
    return 0LL;
  }
  v11 = qword_1402AEA78;
  v12 = 2;
  if ( qword_1402AEA78 )
  {
    v13 = qword_1402AEA78 + 1;
    v47 = (Win32kRS *)((v48 + 24) & -(__int64)(v48 != 0));
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v11 + 1, 2u);
    v14 = *v11;
    (*(void (__fastcall **)(Win32kRS *, struct _RECTL *))(v14 + 176))(v47, a2);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v14 + 216))(v47) )
    {
      LODWORD(v45) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v47, 0LL, 0LL, 0LL, 0LL, v45);
    }
    ExReleasePushLockSharedEx(v13, 2u);
    KeLeaveCriticalRegion();
    v8 = v46[0];
  }
  else
  {
    v47 = (Win32kRS *)((v48 + 24) & -(__int64)(v48 != 0));
    RGNCOREOBJ::vSet(&v47, a2);
  }
  v19 = *(_QWORD *)(W32GetSessionState(v16, v15, v17, v18) + 88);
  *((_DWORD *)this + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v19 + 5672), this);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
  if ( v5 )
  {
    *(_QWORD *)v46 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)v46, 112LL, v21, v22);
    if ( !*(_QWORD *)v46 )
    {
      v12 = 0;
      goto LABEL_21;
    }
    v47 = v5;
    SessionState = W32GetSessionState(v28, v27, v29, v30);
    if ( *(_QWORD *)v46 == *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4160LL) )
    {
      v24 = RGNOBJ::iComplexity((RGNOBJ *)v46);
    }
    else
    {
      v24 = RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___(
              (RGNOBJ *)v46,
              (const struct REGION_CORE *)&v47,
              (const struct REGION_CORE *)&v48,
              v8,
              (RGNOBJ *)v46);
      v5 = v47;
    }
    v12 = v24;
    if ( v24 )
    {
      ++*(_DWORD *)(*(_QWORD *)v46 + 76LL);
      *((_QWORD *)this + 20) = *(_QWORD *)v46;
      if ( (*((_DWORD *)v5 + 19))-- != 1 )
      {
LABEL_21:
        RGNOBJ::vDeleteRGNOBJ(&v48);
        return v12;
      }
      v26 = (int *)&v47;
    }
    else
    {
      v26 = v46;
    }
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v26);
    goto LABEL_21;
  }
  if ( v8 != 1 )
  {
    *(_QWORD *)v46 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)v46, 112LL, v21, v22);
    v47 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v47, 112LL, v31, v32);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v47);
    if ( *(_QWORD *)v46 )
    {
      if ( v47 )
      {
        if ( (unsigned int)DC::bDpiScaledSurface(this) )
        {
          v33 = *(_QWORD *)((char *)this + 532);
        }
        else
        {
          v33 = *((_QWORD *)this + 64);
        }
        *(_QWORD *)&v50.left = 0LL;
        v34 = (_DWORD *)*((_QWORD *)this + 6);
        left = 0;
        v36 = HIDWORD(v33);
        top = 0;
        *(_QWORD *)&v50.right = v33;
        if ( *((_QWORD *)this + 62) )
        {
          SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v49, v36, 0LL, 0LL);
          if ( (v34[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
          {
            v50.left += v34[644];
            v50.right += v34[644];
            v50.top += v34[645];
            v50.bottom += v34[645];
          }
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            v49,
            v38);
          LODWORD(v36) = v50.bottom;
          LODWORD(v33) = v50.right;
          top = v50.top;
          left = v50.left;
        }
        v39 = (char *)this + 1024;
        if ( (*((_DWORD *)this + 10) & 1) == 0 )
        {
          v39 = (char *)this + 1016;
        }
        v40 = left - *(_DWORD *)v39;
        v41 = v33 - *(_DWORD *)v39;
        v50.left = v40;
        v42 = *((_DWORD *)v39 + 1);
        v43 = top - v42;
        v44 = v36 - v42;
        v50.right = v41;
        v50.top = v43;
        v50.bottom = v44;
        if ( v43 == v44 || v40 == v41 || v40 < v41 && v43 < v44 )
        {
          RGNOBJ::vSet((RGNOBJ *)&v47, &v50);
          v12 = RGNOBJ::iCombine((RGNOBJ *)v46, (struct RGNOBJ *)&v47, (struct RGNOBJ *)&v48, v8);
          if ( v12 )
          {
            ++*(_DWORD *)(*(_QWORD *)v46 + 76LL);
            *((_QWORD *)this + 20) = *(_QWORD *)v46;
            goto LABEL_28;
          }
        }
        else
        {
          v12 = 0;
        }
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v46);
        goto LABEL_28;
      }
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v46);
    }
    v12 = 0;
LABEL_28:
    RGNOBJ::vDeleteRGNOBJ(&v48);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v47);
    return v12;
  }
  ++*(_DWORD *)(v10 + 76);
  *((_QWORD *)this + 20) = v10;
  return v12;
}
