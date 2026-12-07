/*
 * XREFs of LdrpGetProcApphelpCheckModule
 * Callers:
 *     LdrpDynamicShimModule
 * Callees:
 *     __security_check_cookie
 *     LdrpGetShimEngineInterface
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     wcslen
 */

__int64 __fastcall LdrpGetProcApphelpCheckModule(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *SharedData; // rcx
  const wchar_t *v4; // rbx
  size_t v5; // rax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // r14
  unsigned int v8; // edx
  wchar_t *Buffer; // rsi
  unsigned int v10; // ecx
  char *Atom; // rbx
  __int64 Length; // rcx
  unsigned int v13; // edx
  char *v14; // r14
  int v15; // ebx
  __int64 v16; // rdx
  int ShimEngineInterface; // eax
  __int64 v18; // rdx
  __int64 v20; // rax
  unsigned int v21; // ebx
  unsigned int v22; // r15d
  wchar_t *v23; // rax
  unsigned int v24; // esi
  wchar_t *v25; // rax
  UNICODE_STRING v26; // [rsp+70h] [rbp-90h] BYREF
  __int16 v27; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[254]; // [rsp+82h] [rbp-7Eh] BYREF
  _BYTE v29[24]; // [rsp+180h] [rbp+80h] BYREF
  int v30; // [rsp+198h] [rbp+98h]
  __int64 v31; // [rsp+1A0h] [rbp+A0h]

  memset_thunk_772440563353939046(v29, 0, 0x80uLL);
  v2 = 0;
  *(_DWORD *)(&v26.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v28, 0, 0xFEuLL);
  *(_DWORD *)&v26.Length = 0x1000000;
  v26.Buffer = (wchar_t *)&v27;
  v27 = 0;
  if ( !g_pfnApphelpCheckModuleProc )
  {
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v4 = (const wchar_t *)((char *)NtCurrentPeb()->SharedData + 30);
    }
    else
    {
      v4 = (_WORD *)(&SharedUserData + 48);
    }
    LOWORD(v5) = 0;
    v6 = 0;
    if ( v4 )
    {
      v5 = 2 * wcslen(v4);
      if ( v5 >= 0xFFFE )
      {
        LOWORD(v5) = -4;
      }
      v7 = v5;
      v6 = v5;
    }
    else
    {
      v7 = 0;
    }
    if ( (_WORD)v5 )
    {
      v8 = v6 + v26.Length + 2;
      if ( v8 <= v26.MaximumLength )
      {
        Buffer = v26.Buffer;
LABEL_11:
        memmove((char *)Buffer + v26.Length, v4, v7);
        v26.Length += v7;
        v26.Buffer[(unsigned __int64)v26.Length >> 1] = 0;
        goto LABEL_12;
      }
      if ( v8 <= 0xFFFE )
      {
        v22 = (v8 + 63) & 0xFFFFFFC0;
        if ( v22 > 0xFFFE )
        {
          v22 = 65534;
        }
        if ( (__int16 *)v26.Buffer == &v27 )
        {
          Buffer = (wchar_t *)RtlpAllocateAtom(v22);
          if ( Buffer )
          {
            v26.Buffer = Buffer;
            v26.MaximumLength = v22;
            goto LABEL_11;
          }
        }
        else
        {
          v23 = (wchar_t *)NtdllpReallocateStringRoutine(v22, v26.Buffer);
          Buffer = v23;
          if ( v23 )
          {
            v26.Buffer = v23;
            v26.MaximumLength = v22;
            goto LABEL_11;
          }
        }
      }
    }
LABEL_12:
    v10 = v26.Length + 22;
    if ( v10 <= v26.MaximumLength )
    {
      Atom = (char *)v26.Buffer;
LABEL_14:
      Length = v26.Length;
      *(_OWORD *)&Atom[v26.Length] = *(_OWORD *)SlashSystem32SlashString.Buffer;
      *(_DWORD *)&Atom[Length + 16] = *((_DWORD *)SlashSystem32SlashString.Buffer + 4);
      v26.Length += 20;
      v26.Buffer[(unsigned __int64)v26.Length >> 1] = 0;
      goto LABEL_15;
    }
    if ( v10 <= 0xFFFE )
    {
      v24 = (v26.Length + 85) & 0xFFFFFFC0;
      if ( v24 > 0xFFFE )
      {
        v24 = 65534;
      }
      if ( (__int16 *)v26.Buffer == &v27 )
      {
        Atom = (char *)RtlpAllocateAtom(v24);
        if ( Atom )
        {
          if ( v26.Length )
          {
            memmove(Atom, v26.Buffer, v26.Length);
          }
          v26.Buffer = (wchar_t *)Atom;
          v26.MaximumLength = v24;
          goto LABEL_14;
        }
      }
      else
      {
        v25 = (wchar_t *)NtdllpReallocateStringRoutine(v24, v26.Buffer);
        Atom = (char *)v25;
        if ( v25 )
        {
          v26.Buffer = v25;
          v26.MaximumLength = v24;
          goto LABEL_14;
        }
      }
    }
LABEL_15:
    v13 = v26.Length + 24;
    if ( v13 <= v26.MaximumLength )
    {
      v14 = (char *)v26.Buffer;
      goto LABEL_17;
    }
    if ( v13 > 0xFFFE )
    {
      v15 = -1073741562;
      goto LABEL_23;
    }
    v21 = (v26.Length + 87) & 0xFFFFFFC0;
    if ( v21 > 0xFFFE )
    {
      v21 = 65534;
    }
    if ( (__int16 *)v26.Buffer == &v27 )
    {
      v14 = (char *)RtlpAllocateAtom(v21);
      if ( !v14 )
      {
        goto LABEL_38;
      }
      if ( v26.Length )
      {
        memmove(v14, v26.Buffer, v26.Length);
      }
    }
    else
    {
      v14 = (char *)NtdllpReallocateStringRoutine(v21, v26.Buffer);
      if ( !v14 )
      {
LABEL_38:
        v15 = -1073741801;
LABEL_23:
        if ( &v27 != (__int16 *)v26.Buffer )
        {
          RtlpSysVolFree(v26.Buffer);
        }
        return (unsigned int)v15;
      }
    }
    v26.MaximumLength = v21;
    v26.Buffer = (wchar_t *)v14;
LABEL_17:
    memmove(&v14[v26.Length], L"apphelp.dll", 0x16uLL);
    v26.Length += 22;
    v26.Buffer[(unsigned __int64)v26.Length >> 1] = 0;
    memset_thunk_772440563353939046(v29, 0, 0x80uLL);
    v30 = 0x4000;
    v31 = 0LL;
    v15 = LdrpLoadDll(&v26, (unsigned int)v29);
    LdrpReleaseDllPath((__int64)v29, v16);
    if ( v15 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        3969LL,
        "LdrpGetProcApphelpCheckModule",
        0,
        "Loading the shim engine DLL \"%wZ\" failed with status 0x%08lx\n",
        (char)&v26,
        v15);
    }
    else
    {
      MEMORY[0x68] |= 0x100u;
      g_pShimEngineModule = (PVOID)MEMORY[0x30];
      ShimEngineInterface = LdrpGetShimEngineInterface();
      v15 = ShimEngineInterface;
      if ( ShimEngineInterface < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          3980LL,
          "LdrpGetProcApphelpCheckModule",
          0,
          "Getting the shim engine exports failed with status 0x%08lx\n",
          ShimEngineInterface);
      }
      else
      {
        v15 = -1073741823;
        v18 = SharedUserData.Cookie ^ __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
        *a1 = v18;
        if ( v18 )
        {
          v15 = 0;
        }
      }
    }
    goto LABEL_23;
  }
  v20 = SharedUserData.Cookie ^ __ROR8__(g_pfnApphelpCheckModuleProc, 64 - (SharedUserData.Cookie & 0x3F));
  *a1 = v20;
  if ( !v20 )
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
