/*
 * XREFs of ?RtlStringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 * Callers:
 *     ?FormatString@CMonitorTopology@@QEBAXPEAD_K@Z
 * Callees:
 *     memset_0
 *     RtlStringExHandleOtherFlagsA
 */

__int64 RtlStringCchPrintfExA(
        char *Dest,
        size_t cbDest,
        char **a3,
        unsigned __int64 *a4,
        ULONG dwFlags,
        const char *a6,
        ...)
{
  int v7; // ebx
  const char *v9; // r8
  NTSTRSAFE_PSTR v10; // r13
  size_t v11; // r15
  unsigned __int64 v12; // rdi
  int v13; // eax
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, a6);
  v18 = a4;
  v7 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !Dest && cbDest || cbDest > 0x7FFFFFFF )
    {
      v7 = -1073741811;
    }
  }
  else if ( cbDest - 1 > 0x7FFFFFFE )
  {
    v7 = -1073741811;
  }
  if ( v7 < 0 )
  {
    if ( cbDest )
    {
      *Dest = 0;
    }
  }
  else
  {
    v9 = a6;
    v10 = Dest;
    ppszDestEnd = Dest;
    v11 = cbDest;
    pcchRemaining[0] = cbDest;
    if ( (dwFlags & 0x100) != 0 && !a6 )
    {
      v9 = (const char *)&unk_1403781D9;
    }
    v7 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v7 = -1073741811;
      if ( cbDest )
      {
        *Dest = 0;
      }
    }
    else if ( cbDest )
    {
      pcchRemaining[0] = 0LL;
      v12 = cbDest - 1;
      v13 = _vsnprintf(Dest, cbDest - 1, v9, Args);
      if ( v13 < 0 || v13 > v12 )
      {
        Dest[v12] = 0;
        v7 = -2147483643;
      }
      else if ( v13 == v12 )
      {
        Dest[v12] = 0;
      }
      else
      {
        v12 = v13;
      }
      v11 = cbDest - v12;
      v10 = &Dest[v12];
      ppszDestEnd = &Dest[v12];
      pcchRemaining[0] = cbDest - v12;
      if ( v7 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 )
        {
          memset_0(v10 + 1, (unsigned __int8)dwFlags, v11 - 1);
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( !*v9 )
      {
        goto LABEL_21;
      }
      v7 = Dest != 0LL ? -2147483643 : -1073741811;
    }
    if ( (dwFlags & 0x1C00) != 0 && cbDest )
    {
      RtlStringExHandleOtherFlagsA(Dest, cbDest, (size_t)v9, &ppszDestEnd, pcchRemaining, dwFlags);
      v10 = ppszDestEnd;
      v11 = pcchRemaining[0];
    }
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147483643 )
    {
LABEL_20:
      a4 = v18;
LABEL_21:
      if ( a3 )
      {
        *a3 = v10;
      }
      if ( a4 )
      {
        *a4 = v11;
      }
    }
  }
  return (unsigned int)v7;
}
