/*
 * XREFs of ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 * Callers:
 *     bPEBCacheHandle
 * Callees:
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall GdiHandleManager::_IncrementOrDecrementUniqueness(GdiHandleManager *this, struct OBJECT *a2, char a3)
{
  __int64 v3; // r15
  unsigned int v6; // r9d
  unsigned int v8; // r11d
  __int64 v9; // r8
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  unsigned int v17; // r8d
  unsigned int v18; // ebp
  unsigned int v19; // ecx
  __int64 v20; // rdi
  unsigned int v21; // eax
  __int64 v22; // r10
  unsigned int v23; // ecx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rbx
  struct OBJECT *v29; // rdx
  char v30; // cl
  char v31; // al
  char v32; // cl
  unsigned __int64 v33; // rcx
  unsigned int v34; // edx
  unsigned __int16 v35; // ax
  unsigned int v36; // ebx
  int v37; // edi
  __int64 v38; // rsi
  __int64 CurrentProcess; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // ebx
  int EtwGdiHandleType; // edi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  bool v48; // zf
  __int64 v49; // rcx
  __int64 v50; // r10
  int v51; // r8d
  unsigned int v52; // edx
  __int64 v53; // r10
  int ProcessSessionId; // [rsp+30h] [rbp-38h]
  int CurrentWin32kSessionId; // [rsp+30h] [rbp-38h]

  v3 = *(_QWORD *)a2;
  v6 = (unsigned __int16)*(_QWORD *)a2 | ((unsigned int)*(_QWORD *)a2 >> 8) & 0xFF0000;
  if ( v6 < 0x10000 )
  {
    v8 = (unsigned __int16)*(_QWORD *)a2 | ((unsigned int)*(_QWORD *)a2 >> 8) & 0xFF0000;
  }
  else
  {
    v8 = (unsigned __int16)*(_QWORD *)a2;
    if ( *(_DWORD *)this <= 0x10000u )
    {
      v6 = (unsigned __int16)*(_QWORD *)a2;
    }
    else
    {
      v9 = *((_QWORD *)this + 2);
      v10 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)v6 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
      {
        v14 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= v10 )
        {
          v11 = (((unsigned __int16)v6 - v10) >> 16) + 1;
        }
        else
        {
          v11 = 0;
        }
        v12 = *(_QWORD *)(v9 + 8LL * v11 + 8);
        if ( v11 )
        {
          v13 = (unsigned __int16)v6 + ((1 - v11) << 16) - v10;
        }
        else
        {
          v13 = (unsigned __int16)v6;
        }
        v14 = 0LL;
        if ( (unsigned int)v13 < *(_DWORD *)(v12 + 20) )
        {
          v14 = *(_QWORD *)v12 + 24 * v13;
        }
      }
      v48 = *(unsigned __int8 *)(v14 + 13) == HIWORD(v6);
      v49 = (unsigned __int16)v6;
      if ( !v48 )
      {
        v8 = v6;
      }
      v50 = v9;
      v51 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)v6 >= v10 + ((*(unsigned __int16 *)(v50 + 2) + 0xFFFF) << 16) )
      {
        v15 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= v10 )
        {
          v52 = (((unsigned __int16)v6 - v10) >> 16) + 1;
        }
        else
        {
          v52 = 0;
        }
        v53 = *(_QWORD *)(v50 + 8LL * v52 + 8);
        if ( v52 )
        {
          v49 = ((1 - v52) << 16) - v51 + (unsigned __int16)v6;
        }
        v15 = 0LL;
        if ( (unsigned int)v49 < *(_DWORD *)(v53 + 20) )
        {
          v15 = *(_QWORD *)v53 + 24 * v49;
        }
      }
      if ( *(unsigned __int8 *)(v15 + 13) == HIWORD(v6) )
      {
        v6 = (unsigned __int16)v6;
      }
    }
  }
  v16 = *((_QWORD *)this + 2);
  v17 = *(_DWORD *)(v16 + 2056);
  v18 = v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16);
  if ( v6 >= v18 )
  {
    v22 = 0LL;
  }
  else
  {
    if ( v6 >= v17 )
    {
      v19 = ((v6 - v17) >> 16) + 1;
    }
    else
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)(v16 + 8LL * v19 + 8);
    if ( v19 )
    {
      v21 = v6 + ((1 - v19) << 16) - v17;
    }
    else
    {
      v21 = v6;
    }
    v22 = 0LL;
    if ( v21 < *(_DWORD *)(v20 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * ((unsigned __int64)v21 >> 8))
                   + 16LL * (unsigned __int8)v21
                   + 8) )
    {
      v22 = *(_QWORD *)v20 + 24LL * v21;
    }
  }
  if ( v6 >= 0x10000 )
  {
    if ( *(_DWORD *)this <= 0x10000u )
    {
      v6 = (unsigned __int16)v6;
    }
    else
    {
      if ( (unsigned __int16)v6 >= v18 )
      {
        v26 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= v17 )
        {
          v23 = (((unsigned __int16)v6 - v17) >> 16) + 1;
        }
        else
        {
          v23 = 0;
        }
        v24 = *(_QWORD *)(v16 + 8LL * v23 + 8);
        if ( v23 )
        {
          v25 = (unsigned __int16)v6 + ((1 - v23) << 16) - v17;
        }
        else
        {
          v25 = (unsigned __int16)v6;
        }
        v26 = 0LL;
        if ( (unsigned int)v25 < *(_DWORD *)(v24 + 20) )
        {
          v26 = *(_QWORD *)v24 + 24 * v25;
        }
      }
      if ( *(unsigned __int8 *)(v26 + 13) == HIWORD(v6) )
      {
        v6 = (unsigned __int16)v6;
      }
    }
  }
  if ( v6 >= v18 )
  {
    goto LABEL_57;
  }
  if ( v6 >= v17 )
  {
    v27 = ((v6 - v17) >> 16) + 1;
  }
  else
  {
    v27 = 0;
  }
  v28 = *(_QWORD *)(v16 + 8LL * v27 + 8);
  if ( v27 )
  {
    v6 += ((1 - v27) << 16) - v17;
  }
  if ( v6 >= *(_DWORD *)(v28 + 20) )
  {
LABEL_57:
    v29 = 0LL;
  }
  else
  {
    v29 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * ((unsigned __int64)v6 >> 8))
                            + 16LL * (unsigned __int8)v6
                            + 8);
  }
  if ( v29 != a2 )
  {
    v22 = 0LL;
  }
  if ( v8 >= 0x10000 || *(_DWORD *)this > 0x10000u )
  {
    v43 = *(_DWORD *)(v22 + 8) & 0xFFFFFFFE;
    EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v22 + 14));
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0ppqqq_EtwWriteTransfer(v46, v45, v47, v3, v3, EtwGdiHandleType, CurrentWin32kSessionId, v43);
    }
  }
  else
  {
    v30 = *(_BYTE *)(v22 + 13);
    v31 = v30 - 1;
    v32 = v30 + 1;
    if ( !a3 )
    {
      v32 = v31;
    }
    *(_BYTE *)(v22 + 13) = v32;
    v33 = v8 | ((unsigned __int64)*(unsigned __int16 *)(v22 + 12) << 16);
    v34 = v8 | (*(unsigned __int16 *)(v22 + 12) << 16);
    *(_QWORD *)a2 = v33;
    v35 = v33;
    LOBYTE(v33) = *(_BYTE *)(v22 + 14);
    v36 = *(_DWORD *)(v22 + 8) & 0xFFFFFFFE;
    *(_DWORD *)v22 = v35 | (v34 >> 8) & 0xFF0000;
    v37 = GetEtwGdiHandleType(v33);
    v38 = *(_QWORD *)a2;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess();
      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
      McTemplateK0ppqqq_EtwWriteTransfer(v41, v40, v42, v3, v38, v37, ProcessSessionId, v36);
    }
  }
}
