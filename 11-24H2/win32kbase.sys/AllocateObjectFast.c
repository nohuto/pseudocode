/*
 * XREFs of ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 * Callers:
 *     AllocateObject
 *     HmgAllocFast
 * Callees:
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     EngSetLastError
 *     memset
 *     PALLOCMEM
 */

__int64 __fastcall AllocateObjectFast(struct Gre::Base::SESSION_GLOBALS *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  BOOL v4; // edi
  __int64 v5; // rsi
  char *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax

  v3 = *((_DWORD *)a1 + 446);
  v4 = v3 && (_DWORD)a3 == v3;
  v5 = (unsigned int)(a2 + 160);
  if ( !v4 )
  {
    v5 = (unsigned int)a2;
  }
  if ( *((_DWORD *)a1 + (unsigned int)a3 + 510) < (unsigned int)v5 )
  {
    v8 = PALLOCMEM((unsigned int)v5, (unsigned int)(((_DWORD)a3 << 24) + 808478791), (unsigned int)((_DWORD)a3 << 24));
    v7 = v8;
    if ( v8 )
    {
      if ( v4 )
      {
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)(v8 - 160 + (unsigned int)v5), 0LL);
      }
      return v7;
    }
  }
  else
  {
    v6 = Win32AllocateFromPagedLookasideListImpl(*((char **)a1 + (unsigned int)a3 + 224), a2, a3);
    v7 = (__int64)v6;
    if ( v6 )
    {
      memset(v6, 0, (unsigned int)v5);
      if ( v4 )
      {
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)(v5 + v7 - 160), 0LL);
      }
      *(_WORD *)(v7 + 14) = 128;
      return v7;
    }
  }
  EngSetLastError(8u);
  return 0LL;
}
