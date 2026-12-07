/*
 * XREFs of ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 * Callers:
 *     ?GrepGetKerningPairs@@YAKAEAVUDCOBJ@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BM@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 *     Feature_3226621241__private_IsEnabledDeviceUsageNoInline
 */

unsigned __int64 __fastcall PFEOBJ::cKernPairs(__int64 **this, const struct _FD_KERNINGPAIR **a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r12
  const struct _FD_KERNINGPAIR *v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // rbx
  struct _GRETHREAD *v13; // rax
  bool v14; // zf
  unsigned __int64 result; // rax
  int v16; // r15d
  _WORD *v17; // rsi
  __int64 v18; // rbx
  struct _GRETHREAD *v19; // rax
  const struct _FD_KERNINGPAIR *v20; // rcx
  __int64 *v21; // r9
  __int64 FontTree; // rax
  __int64 *v23; // rdx
  _WORD *i; // rax
  __int64 v25; // [rsp+30h] [rbp-68h] BYREF
  void *v26[12]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_3226621241__private_IsEnabledDeviceUsageNoInline();
  v5 = *this;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v20 = (const struct _FD_KERNINGPAIR *)v5[6];
    *a2 = v20;
    v21 = *this;
    if ( v20 )
    {
      return *((unsigned int *)v21 + 16);
    }
    v26[0] = (void *)*v21;
    FontTree = PFFOBJ::QueryFontTree(
                 (PFFOBJ *)v26,
                 *((struct DHPDEV__ **)v26[0] + 13),
                 *((_QWORD *)v26[0] + 11),
                 *((_DWORD *)v21 + 2),
                 2u,
                 (unsigned __int64 *)v21 + 7);
    (*this)[6] = FontTree;
    v23 = *this;
    if ( FontTree )
    {
      for ( i = (_WORD *)v23[6]; *i || i[1] || i[2]; v26[3] = i )
      {
        i += 3;
      }
      *a2 = (const struct _FD_KERNINGPAIR *)(*this)[6];
      result = 0xAAAAAAAAAAAAAAABuLL * (((__int64)i - (*this)[6]) >> 1);
      *((_DWORD *)*this + 16) = result;
      return result;
    }
    v23[6] = (__int64)&unk_1403780CC;
    *((_DWORD *)*this + 16) = 0;
    return 0LL;
  }
  v6 = *v5;
  v26[0] = (void *)v6;
  PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v28, *(struct PFT **)(v6 + 96));
  v9 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96) + 4872LL;
  SEMOBJ<28>::SEMOBJ<28>(&v25, v9);
  v10 = (const struct _FD_KERNINGPAIR *)(*this)[6];
  *a2 = v10;
  if ( !v10 )
  {
    v16 = *(_DWORD *)(v28 + 40) & 0x8000;
    if ( v16 )
    {
      GreReleaseSemaphoreExclusive<28,>(v9);
    }
    v27 = 0LL;
    v17 = (_WORD *)PFFOBJ::QueryFontTree(
                     (PFFOBJ *)v26,
                     *(struct DHPDEV__ **)(v6 + 104),
                     *(_QWORD *)(v6 + 88),
                     *((_DWORD *)*this + 2),
                     2u,
                     &v27);
    v26[0] = v17;
    if ( v16 )
    {
      GreAcquireSemaphore<28,>(v9);
    }
    (*this)[7] = v27;
    (*this)[6] = (__int64)v17;
    if ( v17 )
    {
      while ( *v17 || v17[1] || v17[2] )
      {
        v17 += 3;
        v26[2] = v17;
      }
      *a2 = (const struct _FD_KERNINGPAIR *)(*this)[6];
      v11 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v17 - (*this)[6]) >> 1);
      *((_DWORD *)*this + 16) = v11;
      goto LABEL_4;
    }
    (*this)[6] = (__int64)&unk_1403780CC;
    *((_DWORD *)*this + 16) = 0;
    v18 = v25;
    if ( v25 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v25);
      v19 = GreGetCurrentThreadCrossSessionCheck();
      if ( v19 )
      {
        v14 = (*(_QWORD *)v19 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
        *(_QWORD *)v19 &= ~0x10000000uLL;
        if ( v14 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v18);
    }
    return 0LL;
  }
  LODWORD(v11) = *((_DWORD *)*this + 16);
LABEL_4:
  v12 = v25;
  if ( v25 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v25);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v14 = (*(_QWORD *)v13 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
      *(_QWORD *)v13 &= ~0x10000000uLL;
      if ( v14 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v12);
  }
  return (unsigned int)v11;
}
