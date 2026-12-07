/*
 * XREFs of ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 * Callers:
 *     GreGetDeviceCaps
 *     NtGdiGetDeviceCaps
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?cFonts@PDEVOBJ@@QEAAKXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     EngMulDiv
 *     GetColorManagementCapsWrap
 *     IsGetColorManagementCapsSupported
 */

__int64 __fastcall GreGetDeviceCapsInternal(struct PDEVOBJ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // rdi
  int v5; // esi
  unsigned int v7; // ebx
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbp
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v16; // ebp
  __int64 v17; // rax
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // ecx
  int v28; // ebx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  _ERESOURCE *v33; // [rsp+60h] [rbp+8h] BYREF

  v4 = (unsigned int *)(*(_QWORD *)a1 + 2120LL);
  v5 = a2;
  v7 = 0;
  v8 = 18;
  if ( (int)a2 <= 36 )
  {
    if ( (_DWORD)a2 == 36 )
    {
      return 1;
    }
    if ( (int)a2 > 16 )
    {
      if ( (_DWORD)a2 != 18 )
      {
        switch ( (_DWORD)a2 )
        {
          case 0x14:
            return 0;
          case 0x18:
            return *(unsigned int *)(*(_QWORD *)a1 + 2152LL);
          case 0x16:
            return (unsigned int)PDEVOBJ::cFonts(a1);
          case 0x1A:
            return 0;
          case 0x1C:
            return 511;
          case 0x1E:
            return 254;
          case 0x20:
            return 255;
          case 0x22:
            v27 = *(_DWORD *)(*(_QWORD *)a1 + 2168LL);
            v28 = v4[12] | 0x4000;
            if ( !v4[1] )
            {
              v28 = v27;
            }
            return v28 | 0x1800u;
        }
        goto LABEL_12;
      }
      v29 = *(_DWORD *)(*(_QWORD *)a1 + 2152LL);
      if ( v29 != -1 )
      {
        return (unsigned int)(5 * v29);
      }
    }
    else if ( (_DWORD)a2 != 16 )
    {
      if ( (int)a2 <= 6 )
      {
        switch ( (_DWORD)a2 )
        {
          case 6:
            v19 = *(_DWORD *)(*(_QWORD *)a1 + 2132LL);
            break;
          case 0x80000000:
            return *(unsigned int *)(*(_QWORD *)a1 + 2128LL);
          case 0x80000002:
            return *(unsigned int *)(*(_QWORD *)a1 + 2132LL);
          case 0:
            return *v4;
          case 2:
            return *(unsigned int *)(*(_QWORD *)a1 + 2124LL);
          case 4:
            v19 = *(_DWORD *)(*(_QWORD *)a1 + 2128LL);
            break;
          default:
            goto LABEL_12;
        }
        return (v19 + 500) / 0x3E8u;
      }
      switch ( (_DWORD)a2 )
      {
        case 8:
          v7 = *(_DWORD *)(*(_QWORD *)a1 + 2136LL);
          break;
        case 0xA:
          v7 = *(_DWORD *)(*(_QWORD *)a1 + 2140LL);
          break;
        case 0xC:
          v7 = *(_DWORD *)(*(_QWORD *)a1 + 2144LL);
          if ( v7 == 15 )
          {
            return 16;
          }
          return v7;
        case 0xE:
          return *(unsigned int *)(*(_QWORD *)a1 + 2148LL);
        default:
          goto LABEL_12;
      }
      goto LABEL_13;
    }
    return (unsigned int)-1;
  }
  if ( (int)a2 > 110 )
  {
    switch ( (_DWORD)a2 )
    {
      case 'o':
        return *(unsigned int *)(*(_QWORD *)a1 + 2220LL);
      case 'p':
        return *(unsigned int *)(*(_QWORD *)a1 + 2208LL);
      case 'q':
        return *(unsigned int *)(*(_QWORD *)a1 + 2212LL);
      case 't':
        return *(unsigned int *)(*(_QWORD *)a1 + 2368LL);
      case 'u':
        return *(unsigned int *)(*(_QWORD *)a1 + 2140LL);
      case 'v':
        return *(unsigned int *)(*(_QWORD *)a1 + 2136LL);
      case 'w':
        return *(unsigned int *)(*(_QWORD *)a1 + 2372LL);
      case 'x':
        return *(unsigned int *)(*(_QWORD *)a1 + 2424LL);
    }
    if ( (_DWORD)a2 == 121 && (int)IsGetColorManagementCapsSupported((unsigned int)(a2 - 120), a2, a3, a4) >= 0 )
    {
      GetColorManagementCapsWrap(*(_QWORD *)a1, v30, v31, v32);
      return v7;
    }
    goto LABEL_12;
  }
  if ( (_DWORD)a2 == 110 )
  {
    return *(unsigned int *)(*(_QWORD *)a1 + 2216LL);
  }
  if ( (_DWORD)a2 != 90 )
  {
    if ( (int)a2 > 90 )
    {
      switch ( (_DWORD)a2 )
      {
        case '^':
          v33 = **(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
          GreAcquireSemaphoreInternal(v33);
          GrepAcquireLockValidate<19>();
          v26 = *(_QWORD *)(*(_QWORD *)a1 + 2568LL);
          if ( ((v26 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
          {
            v7 = (*(_DWORD *)(v26 + 160) & 8) << 11;
            if ( (*(_DWORD *)(v26 + 160) & 0x2000000) != 0 )
            {
              v7 |= 0x8000u;
            }
          }
          SEMOBJ<19>::vUnlock(&v33, v24, v25);
          return v7;
        case 'h':
          return *(unsigned int *)(*(_QWORD *)a1 + 2224LL);
        case 'j':
          return 20;
        case 'l':
          return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 2172LL)
                              + *(_DWORD *)(*(_QWORD *)a1 + 2176LL)
                              + *(_DWORD *)(*(_QWORD *)a1 + 2180LL));
      }
    }
    else
    {
      switch ( (_DWORD)a2 )
      {
        case '&':
          return *(unsigned int *)(*(_QWORD *)a1 + 2156LL);
        case '(':
          return *(unsigned int *)(*(_QWORD *)a1 + 2184LL);
        case '*':
          return *(unsigned int *)(*(_QWORD *)a1 + 2188LL);
        case ',':
          return *(unsigned int *)(*(_QWORD *)a1 + 2192LL);
        case 'X':
          v7 = *(_DWORD *)(*(_QWORD *)a1 + 2160LL);
          goto LABEL_13;
      }
    }
LABEL_12:
    v7 = 0;
    if ( v5 != 10 && v5 != 8 && v5 != 88 && v5 != 90 )
    {
      return v7;
    }
    goto LABEL_13;
  }
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 2164LL);
LABEL_13:
  v9 = *(unsigned int *)(*(_QWORD *)a1 + 40LL);
  if ( (v9 & 1) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9);
    if ( CurrentThreadWin32Thread )
    {
      v14 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v14 + 408) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v11, v13);
        }
        if ( *(_DWORD *)(v14 + 400) )
        {
          v8 = *(_DWORD *)(v14 + 400);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
          if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
          {
            v8 = *(_DWORD *)(CurrentProcessWin32Process + 268);
          }
        }
      }
    }
    v16 = (v8 >> 8) & 0x1FF;
    if ( !v16 )
    {
      v16 = v4[11];
      v17 = PsGetCurrentProcessWin32Process(v12);
      if ( v17 )
      {
        if ( *(_QWORD *)v17 && *(_WORD *)(v17 + 272) )
        {
          v16 = *(unsigned __int16 *)(v17 + 272);
        }
      }
    }
    if ( ((v5 - 88) & 0xFFFFFFFD) == 0 )
    {
      return v16;
    }
    if ( (v8 & 0xF) == 2 )
    {
      return v7;
    }
    v20 = *(_QWORD *)a1;
    v21 = *(_DWORD *)(*(_QWORD *)a1 + 2448LL);
    if ( !v21
      && ((*(_DWORD *)(v20 + 40) & 0x20000) == 0
       || (v23 = *(_QWORD *)(*(_QWORD *)(v20 + 1784) + 40LL)) == 0
       || (*(_DWORD *)(v23 + 40) & 1) == 0
       || (v21 = *(_DWORD *)(v23 + 2448)) == 0) )
    {
      v21 = 100;
    }
    return (unsigned int)EngMulDiv(v7, v16, (96 * v21 + 50) / 0x64u);
  }
  return v7;
}
