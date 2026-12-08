/*
 * XREFs of NtUserCreateWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUHMENU__@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?IsValidHandle@Menus@@YA_NPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     AreUserModeMenusEnabled
 *     GetAppCompatFlags2
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 *     xxxCreateWindowEx
 */

__int64 __fastcall NtUserCreateWindowEx(
        unsigned int a1,
        ULONG64 a2,
        __m128i *a3,
        __int128 *a4,
        int a5,
        LONG a6,
        LONG a7,
        int a8,
        int a9,
        __int64 a10,
        void *a11,
        void *a12,
        __int64 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        __int64 a17)
{
  __int128 *v17; // rsi
  __m128i *v18; // r14
  ULONG64 v19; // rdi
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rdx
  struct tagTHREADINFO *v24; // r13
  __int64 v25; // rdx
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 **v31; // rax
  __int64 v32; // rdx
  __int16 AppCompatFlags2; // ax
  unsigned int v34; // ecx
  unsigned int v35; // r13d
  __m128i **v36; // rcx
  unsigned __int64 v37; // xmm0_8
  ULONG64 v38; // r8
  ULONG64 v39; // r8
  ULONG_PTR v40; // r13
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v42; // rax
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r8
  struct tagWND *v49; // r15
  __int64 *Window; // rax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  size_t Size[2]; // [rsp+90h] [rbp-F8h] BYREF
  struct tagWND *v58; // [rsp+A0h] [rbp-E8h]
  __int64 v59[2]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-C8h]
  void *v61; // [rsp+C8h] [rbp-C0h]
  __m128i v62; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+F0h] [rbp-98h] BYREF
  void (*v65)(void *); // [rsp+100h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp-78h] BYREF
  ULONG_PTR v67[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v68[10]; // [rsp+138h] [rbp-50h] BYREF
  unsigned int v72; // [rsp+1D8h] [rbp+50h]

  v17 = a4;
  v18 = a3;
  v19 = a2;
  *(_OWORD *)Size = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  EnterCrit(0LL, 0LL);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v67);
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v59, v21);
  v22 = 0LL;
  v61 = 0LL;
  if ( a10 == -3 )
  {
    v58 = 0LL;
    v26 = PtiCurrent();
    if ( v26 )
    {
      v27 = *((_QWORD *)v26 + 62);
      if ( v27 )
      {
        v58 = *(struct tagWND **)(v27 + 112);
      }
    }
    if ( (a16 & 1) != 0 )
    {
      goto LABEL_15;
    }
  }
  else if ( a10 )
  {
    v58 = (struct tagWND *)ValidateHwnd(a10);
    if ( !v58 )
    {
      goto LABEL_86;
    }
  }
  else
  {
    v58 = 0LL;
  }
  if ( (a16 & 0xFFFFFFF8) != 0 )
  {
LABEL_15:
    v28 = 87;
LABEL_16:
    UserSetLastError(v28);
    goto LABEL_86;
  }
  v24 = PtiCurrent();
  BugCheckParameter3[0] = (ULONG_PTR)v24;
  if ( (a5 & 0xC0000000) == 0x40000000 || !a11 )
  {
    v31 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v68, (__int64)a11);
    v60 = (__int64)v31[2];
    SmartObjStackRefBase<tagMENU>::operator=(v59, **v31);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v68, v32);
    v17 = a4;
    v18 = a3;
    v19 = a2;
    goto LABEL_23;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v29 = ValidateHmenu((__int64)a11, 1LL);
    v60 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v59, v29);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v59) )
    {
      goto LABEL_86;
    }
    v30 = v60;
    if ( !v60 )
    {
      v30 = *(_QWORD *)v59[0];
      v17 = a4;
      v18 = a3;
      v19 = a2;
    }
    Win32HM_LockIntoThread<0>((__int64)v24, v30, v67);
    goto LABEL_23;
  }
  if ( !Menus::IsValidHandle((__int64)a11) )
  {
    v28 = 1401;
    goto LABEL_16;
  }
  v61 = a11;
  v60 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v59, 0LL);
LABEL_23:
  AppCompatFlags2 = GetAppCompatFlags2(1024LL, v25);
  v34 = a1 & 0x800777FF;
  if ( (AppCompatFlags2 & 0x800) == 0 )
  {
    v34 = a1;
  }
  v35 = v34 & 0x8A7F77FF;
  if ( (v34 & 0x8A7F77FF) == v34 )
  {
    v35 = v34;
  }
  v72 = v35;
  v36 = (__m128i **)MmUserProbeAddress;
  if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v19 >= MmUserProbeAddress )
    {
      v19 = MmUserProbeAddress;
    }
    *(_OWORD *)Size = *(_OWORD *)v19;
    v37 = _mm_srli_si128(*(__m128i *)Size, 8).m128i_u64[0];
    if ( v37 )
    {
      if ( LODWORD(Size[0]) > (HIDWORD(Size[0]) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (Size[0] & 0x8000000000000000uLL) == 0LL )
      {
        if ( (v37 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v39 = v37 + LODWORD(Size[0]) + 2LL;
        if ( v39 < v37 || v39 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v38 = v37 + LODWORD(Size[0]) + 1LL;
        if ( v38 < v37 || v38 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      v40 = Win32AllocPoolWithQuotaZInit(LODWORD(Size[0]) + 2LL, 2020897621LL);
      Size[1] = v40;
      if ( !v40 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v65 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v40, (ULONG_PTR)BugCheckParameter4);
      }
      v42 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v42 + 48);
      *((_QWORD *)v42 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = v40;
      v65 = Win32FreePool;
      memmove((void *)Size[1], (const void *)v37, LODWORD(Size[0]));
      *(_WORD *)(Size[1] + 2 * ((unsigned __int64)LODWORD(Size[0]) >> 1)) = 0;
      HIDWORD(Size[0]) = HIDWORD(Size[0]) & 0x80000000 | (LODWORD(Size[0]) + 2) & 0x7FFFFFFF;
      v36 = (__m128i **)MmUserProbeAddress;
      v35 = v72;
    }
    else
    {
      LODWORD(Size[0]) = 0;
    }
    v19 = (ULONG64)Size;
  }
  if ( ((unsigned __int64)v18 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v18 >= *v36 )
    {
      v18 = *v36;
    }
    v62 = *v18;
    v43 = _mm_srli_si128(v62, 8).m128i_u64[0];
    if ( v43 )
    {
      if ( v62.m128i_i32[0] > (v62.m128i_i32[1] & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( v62.m128i_i32[1] < 0 )
      {
        v44 = v43 + v62.m128i_u32[0] + 1LL;
        if ( v44 < v43 || v44 > (unsigned __int64)*v36 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v43 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v45 = v43 + v62.m128i_u32[0] + 2LL;
        if ( v45 < v43 || v45 > (unsigned __int64)*v36 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      v62.m128i_i32[0] = 0;
    }
    v18 = &v62;
  }
  if ( v17 )
  {
    if ( v17 >= (__int128 *)*v36 )
    {
      v17 = (__int128 *)*v36;
    }
    v63 = *v17;
    v46 = _mm_srli_si128((__m128i)v63, 8).m128i_u64[0];
    if ( v46 )
    {
      if ( (unsigned int)v63 > (DWORD1(v63) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (DWORD1(v63) & 0x80000000) != 0 )
      {
        v47 = v46 + (unsigned int)v63 + 1LL;
        if ( v47 < v46 || v47 > (unsigned __int64)*v36 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v46 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v48 = v46 + (unsigned int)v63 + 2LL;
        if ( v48 < v46 || v48 > (unsigned __int64)*v36 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      LODWORD(v63) = 0;
    }
    v17 = &v63;
  }
  v49 = v58;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
    BugCheckParameter3,
    BugCheckParameter3[0],
    (__int64)v58);
  Window = (__int64 *)xxxCreateWindowEx(
                        v35,
                        v19,
                        (__int64)v18,
                        v17,
                        a5,
                        a6,
                        a7,
                        a8,
                        a9,
                        v49,
                        (__int64 **)v59,
                        v61,
                        a12,
                        a13,
                        a14,
                        a15,
                        a16,
                        a17);
  if ( Window )
  {
    v22 = *Window;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v51);
LABEL_86:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v59, v23);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v52);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v67, v53);
  UserSessionSwitchLeaveCrit(v55, v54);
  return v22;
}
