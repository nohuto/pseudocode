/*
 * XREFs of ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAce@@QEAAPEAXI@Z
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z
 */

__int64 __fastcall CAce::CreateInstance(void *a1, __int64 a2, __int64 a3, __int64 a4, struct CAce **a5)
{
  int v6; // edi
  CAce *v7; // rax
  CAce *v8; // rbx
  __int16 LengthSid; // ax

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 1) = 0;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *(_DWORD *)v7 = 0x80000;
    if ( a1 )
    {
      LengthSid = GetLengthSid(a1);
      v6 = CAce::_Init(v8, a1, 131097, 4, 0, LengthSid + 8, 0LL);
      if ( v6 >= 0 )
      {
        *a5 = v8;
        return (unsigned int)v6;
      }
    }
    else
    {
      v6 = -2147024809;
    }
    CAce::`scalar deleting destructor'((HLOCAL *)v8);
  }
  return (unsigned int)v6;
}
