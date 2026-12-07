/*
 * XREFs of bUnloadEudcFont
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     bDeleteAllFlEntry
 *     bDeleteFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     vKillEudcRFONTs
 */

__int64 __fastcall bUnloadEudcFont(struct PFE **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _WORD *v4; // rbx
  __int64 SessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int16 v11; // ax
  _WORD *v12; // rax
  int v14; // edx
  void *v15; // rcx
  struct PFE *v16; // rdi
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  struct _LIST_ENTRY v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v21 = Win32AllocPoolZInit(522LL, 1886221383LL);
  v4 = (_WORD *)v21;
  if ( !v21 )
  {
    EngSetLastError(8u);
    goto LABEL_32;
  }
  SessionState = W32GetSessionState(v3, v2);
  v6 = (__int64)*a1;
  v7 = 261LL;
  v8 = v4;
  v9 = *(_QWORD *)(SessionState + 96);
  v10 = *(_QWORD *)(*(_QWORD *)*a1 + 24LL) - (_QWORD)v4;
  do
  {
    if ( v7 == -2147483385 )
    {
      break;
    }
    v11 = *(_WORD *)((char *)v8 + v10);
    if ( !v11 )
    {
      break;
    }
    *v8++ = v11;
    --v7;
  }
  while ( v7 );
  v12 = v8 - 1;
  if ( v7 )
  {
    v12 = v8;
  }
  *v12 = 0;
  if ( !v7 )
  {
    if ( v4 )
    {
      Win32FreePool(v4);
    }
    return 0LL;
  }
  v14 = 0;
  if ( (*(_DWORD *)(v9 + 13520) & 0x10) != 0 || !*(_DWORD *)(v9 + 19568) )
  {
    goto LABEL_14;
  }
  v19 = 7LL;
  v18 = v9 + 14420;
  do
  {
    if ( *(_DWORD *)(v18 - 124) && *(_WORD *)v18 && *(struct PFE **)(v18 + 524) == *a1 )
    {
      v14 = 1;
    }
    v18 += 664LL;
    --v19;
  }
  while ( v19 );
  if ( !v14 )
  {
LABEL_14:
    *(_DWORD *)(v6 + 12) &= ~0x200u;
    v15 = *(void **)(v6 + 112);
    if ( v15 )
    {
      Win32FreePool(v15);
      *(_QWORD *)(v6 + 112) = 0LL;
    }
    v16 = a1[1];
    if ( v16 )
    {
      *((_DWORD *)v16 + 3) &= ~0x200u;
      v17 = (void *)*((_QWORD *)v16 + 14);
      if ( v17 )
      {
        Win32FreePool(v17);
        *((_QWORD *)v16 + 14) = 0LL;
      }
    }
    v20.Blink = &v20;
    v20.Flink = &v20;
    prfntDeactivateEudcRFONTs(a1, &v20);
    vKillEudcRFONTs((__int64 **)&v20);
  }
  if ( !PFTOBJ::bUnloadEUDCFont((PFTOBJ *)v18, v4) )
  {
LABEL_32:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v21);
    return 0LL;
  }
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  return 1LL;
}
