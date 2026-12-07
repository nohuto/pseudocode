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

__int64 __fastcall DC::iCombine(DC *this, struct _RECTL *a2, int a3)
{
  Win32kRS *v4; // rdi
  unsigned int v5; // eax
  int v7; // esi
  ULONG_PTR v9; // rbx
  _QWORD *v10; // r14
  unsigned int v11; // r12d
  unsigned __int64 *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _ENTRY *EntryFromObject; // rax
  __int64 SessionState; // rax
  unsigned int v18; // eax
  int *v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  _DWORD *v23; // rbx
  LONG left; // r9d
  unsigned __int64 v25; // rdx
  LONG top; // r8d
  __int64 v27; // r8
  char *v28; // r10
  LONG v29; // r9d
  LONG v30; // eax
  int v31; // ecx
  LONG v32; // r8d
  LONG v33; // edx
  __int64 v34; // [rsp+40h] [rbp-29h]
  int v35[2]; // [rsp+50h] [rbp-19h] BYREF
  Win32kRS *v36; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR v37; // [rsp+60h] [rbp-9h] BYREF
  __int64 v38; // [rsp+68h] [rbp-1h] BYREF
  struct _RECTL v39; // [rsp+70h] [rbp+7h] BYREF

  v4 = (Win32kRS *)*((_QWORD *)this + 20);
  v5 = a2->left & 0xF8000000;
  v35[0] = a3;
  v7 = a3;
  if ( v5 != 0 && v5 != -134217728
    || (a2->bottom & 0xF8000000) != 0 && (a2->bottom & 0xF8000000) != -134217728
    || (a2->right & 0xF8000000) != 0 && (a2->right & 0xF8000000) != -134217728
    || (a2->top & 0xF8000000) != 0 && (a2->top & 0xF8000000) != -134217728 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v37 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v37, 0x70u);
  v9 = v37;
  if ( !v37 )
  {
    return 0LL;
  }
  v10 = qword_1402ADA58;
  v11 = 2;
  if ( qword_1402ADA58 )
  {
    v12 = qword_1402ADA58 + 1;
    v36 = (Win32kRS *)((v37 + 24) & -(__int64)(v37 != 0));
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v10 + 1, 2u);
    v13 = *v10;
    (*(void (__fastcall **)(Win32kRS *, struct _RECTL *))(v13 + 176))(v36, a2);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v13 + 216))(v36) )
    {
      LODWORD(v34) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v36, 0LL, 0LL, 0LL, 0LL, v34);
    }
    ExReleasePushLockSharedEx(v12, 2u);
    KeLeaveCriticalRegion();
    v7 = v35[0];
  }
  else
  {
    v36 = (Win32kRS *)((v37 + 24) & -(__int64)(v37 != 0));
    RGNCOREOBJ::vSet(&v36, a2);
  }
  v15 = *(_QWORD *)(W32GetSessionState(v14) + 88);
  *((_DWORD *)this + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v15 + 5672), this);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
  if ( v4 )
  {
    *(_QWORD *)v35 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)v35, 0x70u);
    if ( !*(_QWORD *)v35 )
    {
      v11 = 0;
      goto LABEL_21;
    }
    v36 = v4;
    SessionState = W32GetSessionState(v21);
    if ( *(_QWORD *)v35 == *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4160LL) )
    {
      v18 = RGNOBJ::iComplexity((RGNOBJ *)v35);
    }
    else
    {
      v18 = RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___(
              (RGNOBJ *)v35,
              (const struct REGION_CORE *)&v36,
              (const struct REGION_CORE *)&v37,
              v7,
              (RGNOBJ *)v35);
      v4 = v36;
    }
    v11 = v18;
    if ( v18 )
    {
      ++*(_DWORD *)(*(_QWORD *)v35 + 76LL);
      *((_QWORD *)this + 20) = *(_QWORD *)v35;
      if ( (*((_DWORD *)v4 + 19))-- != 1 )
      {
LABEL_21:
        RGNOBJ::vDeleteRGNOBJ(&v37);
        return v11;
      }
      v20 = (int *)&v36;
    }
    else
    {
      v20 = v35;
    }
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v20);
    goto LABEL_21;
  }
  if ( v7 != 1 )
  {
    *(_QWORD *)v35 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)v35, 0x70u);
    v36 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v36, 0x70u);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v36);
    if ( *(_QWORD *)v35 )
    {
      if ( v36 )
      {
        if ( (unsigned int)DC::bDpiScaledSurface(this) )
        {
          v22 = *(_QWORD *)((char *)this + 532);
        }
        else
        {
          v22 = *((_QWORD *)this + 64);
        }
        *(_QWORD *)&v39.left = 0LL;
        v23 = (_DWORD *)*((_QWORD *)this + 6);
        left = 0;
        v25 = HIDWORD(v22);
        top = 0;
        *(_QWORD *)&v39.right = v22;
        if ( *((_QWORD *)this + 62) )
        {
          SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v38);
          if ( (v23[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
          {
            v39.left += v23[644];
            v39.right += v23[644];
            v39.top += v23[645];
            v39.bottom += v23[645];
          }
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            v38,
            v27);
          LODWORD(v25) = v39.bottom;
          LODWORD(v22) = v39.right;
          top = v39.top;
          left = v39.left;
        }
        v28 = (char *)this + 1024;
        if ( (*((_DWORD *)this + 10) & 1) == 0 )
        {
          v28 = (char *)this + 1016;
        }
        v29 = left - *(_DWORD *)v28;
        v30 = v22 - *(_DWORD *)v28;
        v39.left = v29;
        v31 = *((_DWORD *)v28 + 1);
        v32 = top - v31;
        v33 = v25 - v31;
        v39.right = v30;
        v39.top = v32;
        v39.bottom = v33;
        if ( v32 == v33 || v29 == v30 || v29 < v30 && v32 < v33 )
        {
          RGNOBJ::vSet((RGNOBJ *)&v36, &v39);
          v11 = RGNOBJ::iCombine((RGNOBJ *)v35, (struct RGNOBJ *)&v36, (struct RGNOBJ *)&v37, v7);
          if ( v11 )
          {
            ++*(_DWORD *)(*(_QWORD *)v35 + 76LL);
            *((_QWORD *)this + 20) = *(_QWORD *)v35;
            goto LABEL_28;
          }
        }
        else
        {
          v11 = 0;
        }
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v35);
        goto LABEL_28;
      }
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)v35);
    }
    v11 = 0;
LABEL_28:
    RGNOBJ::vDeleteRGNOBJ(&v37);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v36);
    return v11;
  }
  ++*(_DWORD *)(v9 + 76);
  *((_QWORD *)this + 20) = v9;
  return v11;
}
