/*
 * XREFs of NtGdiStartDoc
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepStartDoc@@YAHAEAVXDCOBJ@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     memmove
 */

__int64 __fastcall NtGdiStartDoc(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  _DWORD *v4; // rdi
  unsigned int started; // r13d
  _WORD *v6; // rsi
  _WORD *v7; // r14
  _WORD *v8; // r12
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  void *v11; // rax
  size_t v12; // rdi
  const void *v13; // rdx
  _WORD *v14; // rsi
  unsigned __int64 v15; // rax
  size_t v16; // r10
  void *v17; // rax
  size_t v18; // rdi
  _WORD *v19; // rsi
  void *v20; // rax
  size_t v21; // rdi
  _WORD *v22; // rsi
  __int64 v23; // rcx
  __int64 SessionState; // rax
  int v26; // [rsp+20h] [rbp-138h]
  size_t Size; // [rsp+30h] [rbp-128h] BYREF
  int v28; // [rsp+38h] [rbp-120h]
  int v29; // [rsp+3Ch] [rbp-11Ch] BYREF
  __int64 v30; // [rsp+40h] [rbp-118h] BYREF
  void *v31[2]; // [rsp+48h] [rbp-110h]
  void *v32; // [rsp+58h] [rbp-100h]
  __int64 v33; // [rsp+60h] [rbp-F8h]
  unsigned __int64 v34; // [rsp+68h] [rbp-F0h]
  _BYTE v35[64]; // [rsp+70h] [rbp-E8h] BYREF
  DC *v36[21]; // [rsp+B0h] [rbp-A8h] BYREF

  v4 = a3;
  started = 0;
  v29 = 0;
  v30 = 0LL;
  v33 = 0LL;
  Size = 0LL;
  v28 = 1;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  if ( a2 )
  {
    if ( (a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    LODWORD(v30) = *(_DWORD *)a2;
    v6 = *(_WORD **)(a2 + 8);
    v7 = *(_WORD **)(a2 + 16);
    v8 = *(_WORD **)(a2 + 24);
    if ( v6 )
    {
      if ( ((unsigned __int8)v6 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = -1LL;
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v6[v10] );
      if ( v10 + 1 >= v10 )
      {
        v34 = v10 + 1;
        if ( (int)ULongLongMult(v10 + 1, 2uLL, &Size) >= 0 && Size <= 0xFFFFFFFF )
        {
          if ( (_DWORD)Size )
          {
            v11 = (void *)AllocThreadBufferWithTag((unsigned int)Size, 1886221383LL, 0LL);
          }
          else
          {
            v11 = 0LL;
          }
          v31[0] = v11;
        }
      }
      if ( v31[0] )
      {
        v12 = Size;
        v13 = v6;
        v14 = v31[0];
        memmove(v31[0], v13, Size);
        if ( v12 >= 2 )
        {
          v14[(v12 >> 1) - 1] = 0;
        }
      }
      else
      {
        v28 = 0;
      }
    }
    else
    {
      v9 = -1LL;
    }
    if ( v7 )
    {
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v7[v15] );
      if ( v15 + 1 >= v15 )
      {
        v34 = v15 + 1;
        if ( (int)ULongLongMult(v15 + 1, 2uLL, &Size) >= 0 && Size <= v16 )
        {
          if ( (_DWORD)Size )
          {
            v17 = (void *)AllocThreadBufferWithTag((unsigned int)Size, 1886221383LL, 0LL);
          }
          else
          {
            v17 = 0LL;
          }
          v31[1] = v17;
        }
      }
      if ( v31[1] )
      {
        v18 = Size;
        v19 = v31[1];
        memmove(v31[1], v7, Size);
        if ( v18 >= 2 )
        {
          v19[(v18 >> 1) - 1] = 0;
        }
      }
      else
      {
        v28 = 0;
      }
    }
    if ( (unsigned __int64)(int)v30 >= 0x28 && v8 )
    {
      if ( ((unsigned __int8)v8 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      if ( v9 + 1 >= v9 )
      {
        v34 = v9 + 1;
        if ( (int)ULongLongMult(v9 + 1, 2uLL, &Size) >= 0 && Size <= 0xFFFFFFFF )
        {
          if ( (_DWORD)Size )
          {
            v20 = (void *)AllocThreadBufferWithTag((unsigned int)Size, 1886221383LL, 0LL);
          }
          else
          {
            v20 = 0LL;
          }
          v32 = v20;
        }
      }
      if ( v32 )
      {
        v21 = Size;
        v22 = v32;
        memmove(v32, v8, Size);
        if ( v21 >= 2 )
        {
          v22[(v21 >> 1) - 1] = 0;
        }
      }
      else
      {
        v28 = 0;
      }
      v4 = a3;
    }
    else
    {
      v4 = a3;
    }
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v36, a1);
  if ( v28 && v36[0] )
  {
    SessionState = W32GetSessionState(v23);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v35,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v35[48] )
    {
      started = GrepStartDoc(v36, (__int64)&v30, &v29, a4, v26);
      if ( started )
      {
        if ( (unsigned __int64)v4 >= MmUserProbeAddress )
        {
          v4 = (_DWORD *)MmUserProbeAddress;
        }
        *v4 = v29;
      }
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
  }
  if ( v31[0] )
  {
    FreeThreadBufferWithTag((__int64)v31[0]);
  }
  if ( v31[1] )
  {
    FreeThreadBufferWithTag((__int64)v31[1]);
  }
  if ( v32 )
  {
    FreeThreadBufferWithTag((__int64)v32);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v36);
  return started;
}
