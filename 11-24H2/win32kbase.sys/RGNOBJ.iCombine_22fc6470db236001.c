/*
 * XREFs of ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     GreCombineRgn
 *     GreIntersectVisRect
 * Callees:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RegionCore_bContain_region@Win32kRS@@YAHPEBVREGION_CORE@@0@Z
 *     ?RegionCore_bMerge@Win32kRS@@YAHPEAVREGION_CORE@@PEBV2@1E@Z
 *     ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall RGNOBJ::iCombine(RGNOBJ *this, struct RGNOBJ *a2, struct RGNOBJ *a3, int a4)
{
  __int64 v4; // r13
  __int64 SessionState; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rdi
  unsigned __int64 *v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rsi
  unsigned int v16; // edi
  const struct REGION_CORE *v18; // rdx
  Win32kRS *v19; // rcx
  bool v20; // al
  const struct REGION_CORE *v21; // rdx
  _DWORD *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rsi
  _DWORD *v25; // rsi
  const struct REGION_CORE *v26; // r8
  __int64 v27; // rdx
  const struct REGION_CORE *v28; // r9
  int v29; // eax
  unsigned __int64 *v30; // rbx
  int v31; // edi
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rax
  __m128i v35; // xmm1
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // xmm1_8
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // xmm0_8
  LONG v40; // r8d
  LONG v41; // edx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // r10
  __int64 v45; // [rsp+40h] [rbp-49h]
  Win32kRS *v46; // [rsp+50h] [rbp-39h] BYREF
  RGNOBJ *v47; // [rsp+58h] [rbp-31h] BYREF
  Win32kRS *v48; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+70h] [rbp-19h] BYREF
  struct _RECTL v50; // [rsp+80h] [rbp-9h] BYREF

  v4 = a4;
  SessionState = W32GetSessionState(this);
  v9 = *(_QWORD *)this;
  if ( *(_QWORD *)this != *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4160LL) )
  {
    v10 = qword_1402ADA58;
    v47 = this;
    if ( qword_1402ADA58 )
    {
      v11 = *(_QWORD *)a2;
      v12 = *(_QWORD *)a3;
      v13 = qword_1402ADA58 + 1;
      v14 = (v9 + 24) & -(__int64)(v9 != 0);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v10 + 1, 2u);
      v15 = *v10;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(v15 + 192))(
              v14,
              (v11 + 24) & -(__int64)(v11 != 0),
              (v12 + 24) & -(__int64)(v12 != 0),
              (unsigned int)v4);
      if ( !(*(unsigned int (__fastcall **)(__int64))(v15 + 216))(v14) )
      {
        LODWORD(v45) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v14, 0LL, 0LL, 0LL, 0LL, v45);
      }
      ExReleasePushLockSharedEx(v13, 2u);
      KeLeaveCriticalRegion();
      return v16;
    }
    if ( (unsigned int)(v4 - 1) > 1 )
    {
      goto LABEL_21;
    }
    v18 = (const struct REGION_CORE *)(*(_QWORD *)a2 + 24LL);
    v19 = (Win32kRS *)((unsigned __int64)v18 & -(__int64)(*(_QWORD *)a2 != 0LL));
    if ( qword_1402ADA58 )
    {
      v20 = (unsigned int)Win32kRS::RegionCore_is_rect(v19, v18) != 0;
    }
    else
    {
      v20 = (unsigned int)REGION_CORE::get_sizeScan(v19) == 56;
    }
    if ( v20 )
    {
      v22 = (_DWORD *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
      v23 = *(_QWORD *)a3 + 24LL;
      v24 = -(__int64)(*(_QWORD *)a3 != 0LL);
      v46 = (Win32kRS *)qword_1402ADA58;
      v25 = (_DWORD *)(v23 & v24);
      if ( qword_1402ADA58 )
      {
        v30 = qword_1402ADA58 + 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v30, 2u);
        v31 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)v46 + 56LL))(v22, v25);
        ExReleasePushLockSharedEx(v30, 2u);
        KeLeaveCriticalRegion();
        if ( !v31 )
        {
          goto LABEL_16;
        }
      }
      else if ( v22[7] > v25[7] || v22[9] < v25[9] || v22[8] > v25[8] || v22[10] < v25[10] )
      {
        goto LABEL_16;
      }
      if ( (_DWORD)v4 != 1 )
      {
        a3 = a2;
      }
      v29 = RGNOBJ::bCopy(this, a3);
      goto LABEL_27;
    }
LABEL_16:
    if ( (unsigned int)RGNOBJ::bRectl(a3, v21) )
    {
      v10 = qword_1402ADA58;
      v27 = *(_QWORD *)a2 + 24LL;
      if ( qword_1402ADA58 )
      {
        if ( !(unsigned int)Win32kRS::RegionCore_bContain_region(
                              (Win32kRS *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)),
                              (const struct REGION_CORE *)(v27 & -(__int64)(*(_QWORD *)a2 != 0LL)),
                              v26) )
        {
          goto LABEL_19;
        }
      }
      else if ( *(_DWORD *)(((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)) + 0x1C) > *(_DWORD *)((v27 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x1C)
             || *(_DWORD *)(((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)) + 0x24) < *(_DWORD *)((v27 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x24)
             || *(_DWORD *)(((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)) + 0x20) > *(_DWORD *)((v27 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x20)
             || *(_DWORD *)(((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)) + 0x28) < *(_DWORD *)((v27 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x28) )
      {
LABEL_20:
        if ( (_DWORD)v4 == 1 )
        {
          if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)a2 + 24LL)) == 56
            && (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)a3 + 24LL)) == 56 )
          {
            v34 = *(_QWORD *)a2;
            v50 = 0LL;
            v35 = *(__m128i *)(v34 + 52);
            v36 = *(_QWORD *)(v34 + 52);
            v37 = _mm_srli_si128(v35, 8).m128i_u64[0];
            v38 = *(_QWORD *)(*(_QWORD *)a3 + 52LL);
            v39 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)a3 + 52LL), 8).m128i_u64[0];
            v40 = *(_OWORD *)(*(_QWORD *)a3 + 52LL);
            if ( (int)v36 > (int)v38 )
            {
              v40 = v36;
            }
            v41 = v39;
            v50.left = v40;
            if ( (int)v37 < (int)v39 )
            {
              v41 = v37;
            }
            v42 = HIDWORD(v36);
            v43 = HIDWORD(v38);
            v50.right = v41;
            if ( (int)v42 > (int)v43 )
            {
              LODWORD(v43) = v42;
            }
            v44 = HIDWORD(v39);
            v50.top = v43;
            if ( SHIDWORD(v37) < SHIDWORD(v39) )
            {
              LODWORD(v44) = HIDWORD(v37);
            }
            v50.bottom = v44;
            if ( v40 >= v41 || (int)v43 >= (int)v44 )
            {
              RGNOBJ::vSet(this);
            }
            else
            {
              RGNOBJ::vSet(this, &v50);
            }
            return 2;
          }
          v10 = qword_1402ADA58;
        }
LABEL_21:
        v28 = (const struct REGION_CORE *)byte_140269C6C;
        LOBYTE(v28) = byte_140269C6C[v4];
        if ( v10 )
        {
          v29 = Win32kRS::RegionCore_bMerge(
                  (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
                  (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
                  (const struct REGION_CORE *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)),
                  v28);
        }
        else
        {
          v33 = *(_QWORD *)this;
          v49[1] = this;
          v46 = (Win32kRS *)((v33 + 24) & -(__int64)(v33 != 0));
          v48 = (Win32kRS *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
          v47 = (RGNOBJ *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL));
          v49[0] = &v46;
          v29 = (unsigned __int8)RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
                                   &v46,
                                   &v48,
                                   &v47,
                                   (unsigned __int8)v28,
                                   (__int64)v49);
        }
LABEL_27:
        v32 = v29 == 0;
LABEL_28:
        if ( v32 )
        {
          RGNOBJ::vSet(this);
          return 0;
        }
        else
        {
          return (unsigned int)RGNOBJ::iComplexity(this);
        }
      }
      if ( (_DWORD)v4 != 1 )
      {
        a2 = a3;
      }
      v32 = !RGNOBJ::iCombine_::_2_::_lambda_1_::operator()(&v47, (__int64 *)a2);
      goto LABEL_28;
    }
LABEL_19:
    v10 = qword_1402ADA58;
    goto LABEL_20;
  }
  return RGNOBJ::iComplexity(this);
}
