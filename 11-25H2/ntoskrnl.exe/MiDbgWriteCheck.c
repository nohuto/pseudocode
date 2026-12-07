/*
 * XREFs of MiDbgWriteCheck
 * Callers:
 *     MiDbgCopyMemory
 * Callees:
 *     KeFlushSingleCurrentTb
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDbgMarkPfnModified
 *     MiGetPagePrivilege
 *     MiPteInShadowRange
 *     MiRealVaToFlushType
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiDbgWriteCheck(
        unsigned __int64 a1,
        _QWORD *a2,
        int a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned __int64 *v6; // r15
  char v7; // r12
  int v8; // ebp
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // r13d
  unsigned __int64 v13; // rdx
  unsigned __int64 *v14; // rsi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  int v18; // r12d
  ULONG_PTR v19; // rbp
  char v20; // dl
  unsigned __int64 *v21; // r15
  unsigned __int64 *v22; // rax
  __int64 v23; // rbx
  int v24; // ebp
  __int64 v25; // rcx
  int v26; // eax
  BOOL v27; // eax
  _QWORD *v28; // [rsp+68h] [rbp+10h] BYREF
  int v29; // [rsp+70h] [rbp+18h]
  int v30; // [rsp+78h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v6 = a5;
  v7 = a4;
  v8 = a3;
  *a5 = -1LL;
  *a2 = 0LL;
  if ( !MmIsAddressValidEx(a1, 0LL) )
  {
    return 0LL;
  }
  v10 = 1;
  v11 = MI_IS_PHYSICAL_ADDRESS(a1);
  v12 = v11;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      return 1LL;
    }
    if ( PsNtosImageBase )
    {
      v13 = *(_QWORD *)&KeNumberProcessorsGroup0[17];
      if ( v13 )
      {
        if ( (a1 < (unsigned __int64)PsNtosImageBase || a1 >= PsNtosImageEnd) && (a1 < v13 || a1 >= PsHalImageEnd) )
        {
          return 1LL;
        }
      }
    }
    v14 = (unsigned __int64 *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
    v15 = *v14;
    v16 = ((*v14 >> 12) & 0xFFFFFFFFFFLL) + ((a1 >> 12) & 0x1FF);
  }
  else
  {
    v14 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v15 = *v14;
    v16 = (*v14 >> 12) & 0xFFFFFFFFFFLL;
  }
  *v6 = v16;
  if ( (MiFlags & 0x4000) != 0 || (MiFlags & 0x8000) != 0 )
  {
    v18 = 0;
    v19 = 0LL;
    if ( (MiFlags & 0x800) == 0 )
    {
      v22 = a6;
      if ( a6 )
      {
        a6[1] = 0LL;
        *v22 = a1;
      }
      goto LABEL_33;
    }
    if ( v16 > qword_140E2DE60 || ((*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
LABEL_37:
      v8 = v29;
      v7 = v30;
      goto LABEL_38;
    }
    v19 = 48 * v16 - 0x220000000000LL;
    if ( (v30 & 3) == 0 )
    {
      if ( (v29 & 0x40000000) != 0 )
      {
        v20 = 4;
        goto LABEL_24;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
      {
        return 0LL;
      }
      v18 = 1;
    }
    v20 = 1;
LABEL_24:
    v21 = a6;
    if ( !(unsigned int)MiGetPagePrivilege(v19, v20, a6) )
    {
      goto LABEL_34;
    }
    if ( (MiFlags & 0x4000) != 0
      && *(__int64 *)(v19 + 40) < 0
      && (*(_DWORD *)(v19 + 16) & 0x400LL) == 0
      && a1 >= 0xFFFF800000000000uLL
      && v21 )
    {
      *v21 = a1;
    }
LABEL_33:
    v10 = ((unsigned __int8)v29 >> 1) & 2;
LABEL_34:
    if ( v18 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( !v10 )
    {
      return 0LL;
    }
    goto LABEL_37;
  }
LABEL_38:
  if ( (v15 & 0x800) == 0 || (v15 & 0x42) == 0 )
  {
    if ( v12 || v8 < 0 && (unsigned int)MiDbgMarkPfnModified(v15, v7) )
    {
      *v28 = v15;
      _InterlockedIncrement(&dword_140E30464);
      v23 = v15 | 0x862;
      v28 = (_QWORD *)v23;
      v24 = 0;
      if ( MiPteInShadowRange((unsigned __int64)v14) )
      {
        v26 = MiSanitizeShadowPxe(v25, (__int64)&v28);
        v23 = (__int64)v28;
        v24 = v26;
      }
      if ( _bittest64(&MiFlags, 0x24u) && (v23 & 0x20) == 0 && (unsigned __int64)v14 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v14, v23, 128);
      }
      *v14 = v23;
      if ( v24 )
      {
        MiWritePteShadow((__int64)v14, v23);
      }
      _InterlockedDecrement(&dword_140E30464);
      goto LABEL_52;
    }
    return 0LL;
  }
LABEL_52:
  if ( (MiFlags & 0x100) == 0 )
  {
    v27 = MiRealVaToFlushType(a1);
    KeFlushSingleCurrentTb(a1, v27);
  }
  return v10;
}
