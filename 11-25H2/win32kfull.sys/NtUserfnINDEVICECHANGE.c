/*
 * XREFs of NtUserfnINDEVICECHANGE
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     memmove
 *     UserSetLastError
 */

unsigned __int64 __fastcall NtUserfnINDEVICECHANGE(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned __int64 a5,
        char a6)
{
  ULONG_PTR *v6; // rsi
  unsigned int v8; // r13d
  const struct tagTHREADINFO **v9; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rdi
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 (__fastcall *v24)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  unsigned __int64 v25; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-50h] BYREF
  void (*v27)(void *); // [rsp+68h] [rbp-40h]

  v6 = a4;
  v8 = a2;
  v9 = a1;
  v10 = (unsigned __int16)a3 & 0x8000;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( a3 == 0x8000 || a3 == 32772 || a3 == 32775 || a3 == 32776 || a3 - 32777 < 2 )
  {
    v11 = 0LL;
    if ( !v6 )
    {
      UserSetLastError(87);
      return v11;
    }
  }
  else
  {
    v11 = 0LL;
  }
  tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
  if ( !v10 )
  {
LABEL_66:
    v24 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v13, v12) + 8LL * ((a6 + 6) & 0x1F) + 58408);
    if ( v24 == xxxWrapSendMessage )
    {
      v25 = xxxWrapSendMessage(v9, v8, a3, v6);
    }
    else
    {
      v25 = ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, ULONG_PTR *, unsigned __int64))v24)(
              v9,
              v8,
              a3,
              v6,
              a5);
    }
    v11 = v25;
    goto LABEL_69;
  }
  if ( !v6 )
  {
    UserSetLastError(87);
LABEL_69:
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v12);
    return v11;
  }
  if ( (unsigned __int64)v6 >= MmUserProbeAddress )
  {
    v6 = (ULONG_PTR *)MmUserProbeAddress;
  }
  v14 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 < 0xCu || (ProbeForRead(a4, *(unsigned int *)v6, 1u), v14 + 2 < v14) )
  {
    UserSetLastError(87);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v22);
  }
  else
  {
    v6 = (ULONG_PTR *)Win32AllocPoolWithQuotaZInit(v14 + 2, 1986294613LL);
    if ( v6 )
    {
      v15 = -1LL;
      if ( v27 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v6, (ULONG_PTR)BugCheckParameter4);
      }
      v16 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v16 + 48);
      *((_QWORD *)v16 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v6;
      v27 = Win32FreePool;
      memmove(v6, a4, v14);
      *((_WORD *)v6 + ((unsigned __int64)v14 >> 1)) = 0;
      if ( *(_DWORD *)v6 != v14 )
      {
        goto LABEL_69;
      }
      if ( *((_DWORD *)v6 + 1) == 3 )
      {
        if ( v14 < 0x10 )
        {
          goto LABEL_69;
        }
        do
        {
          ++v15;
        }
        while ( *((_WORD *)v6 + v15 + 6) );
        if ( (int)v15 + 1 < (unsigned int)v15 )
        {
          goto LABEL_69;
        }
        v13 = 2LL * (unsigned int)(v15 + 1);
        if ( v13 > 0xFFFFFFFF || (int)v13 + 12 < (unsigned int)v13 || (int)v13 + 12 > v14 )
        {
          goto LABEL_69;
        }
      }
      else if ( *((_DWORD *)v6 + 1) == 5 )
      {
        if ( v14 < 0x20 )
        {
          goto LABEL_69;
        }
        do
        {
          ++v15;
        }
        while ( *((_WORD *)v6 + v15 + 14) );
        if ( (int)v15 + 1 < (unsigned int)v15 )
        {
          goto LABEL_69;
        }
        v13 = 2LL * (unsigned int)(v15 + 1);
        if ( v13 > 0xFFFFFFFF || (int)v13 + 28 < (unsigned int)v13 || (int)v13 + 28 > v14 )
        {
          goto LABEL_69;
        }
      }
      else
      {
        v13 = (unsigned int)(*((_DWORD *)v6 + 1) - 6);
        if ( *((_DWORD *)v6 + 1) == 6 )
        {
          if ( v14 < 0x38 )
          {
            goto LABEL_69;
          }
          if ( a3 == 32774 )
          {
            v12 = *((int *)v6 + 12);
            if ( (int)v12 >= 0 )
            {
              if ( (v12 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (int)v12 + 52 > v14 )
              {
                goto LABEL_69;
              }
              v19 = (unsigned __int64)v6 + v12 + 52;
              if ( v19 < (unsigned __int64)v6 + 52 )
              {
                goto LABEL_69;
              }
              do
              {
                ++v15;
              }
              while ( *(_WORD *)(v19 + 2 * v15) );
              if ( (int)v15 + 1 < (unsigned int)v15 )
              {
                goto LABEL_69;
              }
              v20 = 2LL * (unsigned int)(v15 + 1);
              if ( v20 > 0xFFFFFFFF )
              {
                goto LABEL_69;
              }
              v21 = v20 + 52;
              if ( (int)v20 + 52 < (unsigned int)v20 )
              {
                goto LABEL_69;
              }
              v13 = (unsigned int)v12 + v21;
              if ( (unsigned int)v13 < v21 || (unsigned int)v13 > v14 )
              {
                goto LABEL_69;
              }
            }
          }
        }
        else if ( *((_DWORD *)v6 + 1) == 7 )
        {
          if ( v14 < 0x1A0 )
          {
            goto LABEL_69;
          }
          do
          {
            ++v15;
          }
          while ( *((_WORD *)v6 + v15 + 8) );
          if ( (int)v15 + 1 < (unsigned int)v15 )
          {
            goto LABEL_69;
          }
          v13 = 2LL * (unsigned int)(v15 + 1);
          if ( v13 > 0xFFFFFFFF || (int)v13 + 16 < (unsigned int)v13 || (int)v13 + 16 > v14 )
          {
            goto LABEL_69;
          }
        }
      }
      v9 = a1;
      goto LABEL_66;
    }
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v17);
  }
  return v11;
}
