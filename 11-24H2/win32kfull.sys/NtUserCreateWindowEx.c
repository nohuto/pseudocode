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
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 **v33; // rax
  __int64 v34; // rdx
  __int16 AppCompatFlags2; // ax
  unsigned int v36; // ecx
  unsigned int v37; // r13d
  __m128i **v38; // rcx
  unsigned __int64 v39; // xmm0_8
  ULONG64 v40; // r8
  ULONG64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  ULONG_PTR v44; // r13
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // r8
  struct tagWND *v53; // r15
  __int64 *Window; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  size_t Size[2]; // [rsp+90h] [rbp-F8h] BYREF
  struct tagWND *v62; // [rsp+A0h] [rbp-E8h]
  __int64 v63[2]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-C8h]
  void *v65; // [rsp+C8h] [rbp-C0h]
  __m128i v66; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+F0h] [rbp-98h] BYREF
  void (*v69)(void *); // [rsp+100h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp-78h] BYREF
  ULONG_PTR v71[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v72[10]; // [rsp+138h] [rbp-50h] BYREF
  unsigned int v76; // [rsp+1D8h] [rbp+50h]

  v17 = a4;
  v18 = a3;
  v19 = a2;
  *(_OWORD *)Size = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  EnterCrit(0LL, 0LL);
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v71);
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v63, v21);
  v23 = 0LL;
  v65 = 0LL;
  v24 = a10;
  if ( a10 == -3 )
  {
    v62 = 0LL;
    v28 = PtiCurrent(-3LL, v22);
    if ( v28 )
    {
      v29 = *((_QWORD *)v28 + 62);
      if ( v29 )
      {
        v62 = *(struct tagWND **)(v29 + 112);
      }
    }
    if ( (a16 & 1) != 0 )
    {
      goto LABEL_15;
    }
  }
  else if ( a10 )
  {
    v62 = (struct tagWND *)ValidateHwnd(a10);
    if ( !v62 )
    {
      goto LABEL_86;
    }
  }
  else
  {
    v62 = 0LL;
  }
  if ( (a16 & 0xFFFFFFF8) != 0 )
  {
LABEL_15:
    v30 = 87;
LABEL_16:
    UserSetLastError(v30);
    goto LABEL_86;
  }
  v25 = PtiCurrent(v24, v22);
  BugCheckParameter3[0] = (ULONG_PTR)v25;
  if ( (a5 & 0xC0000000) == 0x40000000 || !a11 )
  {
    v33 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v72, (__int64)a11);
    v64 = (__int64)v33[2];
    SmartObjStackRefBase<tagMENU>::operator=(v63, **v33);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v72, v34);
    v17 = a4;
    v18 = a3;
    v19 = a2;
    goto LABEL_23;
  }
  if ( !AreUserModeMenusEnabled() )
  {
    v31 = ValidateHmenu((__int64)a11, 1LL);
    v64 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v63, v31);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v63) )
    {
      goto LABEL_86;
    }
    v32 = v64;
    if ( !v64 )
    {
      v32 = *(_QWORD *)v63[0];
      v17 = a4;
      v18 = a3;
      v19 = a2;
    }
    Win32HM_LockIntoThread<0>((__int64)v25, v32, v71);
    goto LABEL_23;
  }
  if ( !Menus::IsValidHandle((__int64)a11, v26) )
  {
    v30 = 1401;
    goto LABEL_16;
  }
  v65 = a11;
  v64 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v63, 0LL);
LABEL_23:
  AppCompatFlags2 = GetAppCompatFlags2(1024LL, v27);
  v36 = a1 & 0x800777FF;
  if ( (AppCompatFlags2 & 0x800) == 0 )
  {
    v36 = a1;
  }
  v37 = v36 & 0x8A7F77FF;
  if ( (v36 & 0x8A7F77FF) == v36 )
  {
    v37 = v36;
  }
  v76 = v37;
  v38 = (__m128i **)MmUserProbeAddress;
  if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v19 >= MmUserProbeAddress )
    {
      v19 = MmUserProbeAddress;
    }
    *(_OWORD *)Size = *(_OWORD *)v19;
    v39 = _mm_srli_si128(*(__m128i *)Size, 8).m128i_u64[0];
    if ( v39 )
    {
      if ( LODWORD(Size[0]) > (HIDWORD(Size[0]) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (Size[0] & 0x8000000000000000uLL) == 0LL )
      {
        if ( (v39 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v41 = v39 + LODWORD(Size[0]) + 2LL;
        if ( v41 < v39 || v41 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        v40 = v39 + LODWORD(Size[0]) + 1LL;
        if ( v40 < v39 || v40 > MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
      }
      v44 = Win32AllocPoolWithQuotaZInit(LODWORD(Size[0]) + 2LL, 2020897621LL);
      Size[1] = v44;
      if ( !v44 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v69 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent(v43, v42);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v44, (ULONG_PTR)BugCheckParameter4);
      }
      v46 = PtiCurrent(v43, v42);
      BugCheckParameter2[0] = *((_QWORD *)v46 + 48);
      *((_QWORD *)v46 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = v44;
      v69 = Win32FreePool;
      memmove((void *)Size[1], (const void *)v39, LODWORD(Size[0]));
      *(_WORD *)(Size[1] + 2 * ((unsigned __int64)LODWORD(Size[0]) >> 1)) = 0;
      HIDWORD(Size[0]) = HIDWORD(Size[0]) & 0x80000000 | (LODWORD(Size[0]) + 2) & 0x7FFFFFFF;
      v38 = (__m128i **)MmUserProbeAddress;
      v37 = v76;
    }
    else
    {
      LODWORD(Size[0]) = 0;
    }
    v19 = (ULONG64)Size;
  }
  if ( ((unsigned __int64)v18 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( v18 >= *v38 )
    {
      v18 = *v38;
    }
    v66 = *v18;
    v47 = _mm_srli_si128(v66, 8).m128i_u64[0];
    if ( v47 )
    {
      if ( v66.m128i_i32[0] > (v66.m128i_i32[1] & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( v66.m128i_i32[1] < 0 )
      {
        v48 = v47 + v66.m128i_u32[0] + 1LL;
        if ( v48 < v47 || v48 > (unsigned __int64)*v38 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v47 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v49 = v47 + v66.m128i_u32[0] + 2LL;
        if ( v49 < v47 || v49 > (unsigned __int64)*v38 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      v66.m128i_i32[0] = 0;
    }
    v18 = &v66;
  }
  if ( v17 )
  {
    if ( v17 >= (__int128 *)*v38 )
    {
      v17 = (__int128 *)*v38;
    }
    v67 = *v17;
    v50 = _mm_srli_si128((__m128i)v67, 8).m128i_u64[0];
    if ( v50 )
    {
      if ( (unsigned int)v67 > (DWORD1(v67) & 0x7FFFFFFFu) )
      {
        ExRaiseAccessViolation();
      }
      if ( (DWORD1(v67) & 0x80000000) != 0 )
      {
        v51 = v50 + (unsigned int)v67 + 1LL;
        if ( v51 < v50 || v51 > (unsigned __int64)*v38 )
        {
          ExRaiseAccessViolation();
        }
      }
      else
      {
        if ( (v50 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v52 = v50 + (unsigned int)v67 + 2LL;
        if ( v52 < v50 || v52 > (unsigned __int64)*v38 )
        {
          ExRaiseAccessViolation();
        }
      }
    }
    else
    {
      LODWORD(v67) = 0;
    }
    v17 = &v67;
  }
  v53 = v62;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
    BugCheckParameter3,
    BugCheckParameter3[0],
    (__int64)v62);
  Window = (__int64 *)xxxCreateWindowEx(
                        v37,
                        v19,
                        (__int64)v18,
                        v17,
                        a5,
                        a6,
                        a7,
                        a8,
                        a9,
                        v53,
                        (__int64 **)v63,
                        v65,
                        a12,
                        a13,
                        a14,
                        a15,
                        a16,
                        a17);
  if ( Window )
  {
    v23 = *Window;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v55);
LABEL_86:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v63, v22);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v56);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v71, v57);
  UserSessionSwitchLeaveCrit(v59, v58);
  return v23;
}
