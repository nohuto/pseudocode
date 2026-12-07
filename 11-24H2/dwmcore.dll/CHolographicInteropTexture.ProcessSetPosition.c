/*
 * XREFs of ?ProcessSetPosition@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETPOSITION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$DwmHolographicInteropTextureSizeChanged@AEAIAEAIAEAI@CompositorTracing@@SAXAEAI00@Z
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

__int64 __fastcall CHolographicInteropTexture::ProcessSetPosition(
        CHolographicInteropTexture *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETPOSITION *a3)
{
  int *v3; // r15
  unsigned int v5; // esi
  int *v6; // r14
  unsigned int v7; // r12d
  RTL_SRWLOCK *v8; // rbx
  char v10; // al

  v3 = (int *)((char *)this + 2120);
  v5 = *((_DWORD *)this + 530);
  v6 = (int *)((char *)this + 2124);
  v7 = *((_DWORD *)this + 531);
  v8 = (RTL_SRWLOCK *)((char *)this + 2280);
  AcquireSRWLockExclusive((PSRWLOCK)this + 285);
  *v3 = *((_DWORD *)a3 + 2);
  *v6 = *((_DWORD *)a3 + 3);
  *((_DWORD *)this + 532) = *((_DWORD *)a3 + 4);
  *((_DWORD *)this + 533) = *((_DWORD *)a3 + 5);
  **((_DWORD **)this + 276) = 0;
  *((_BYTE *)this + 2112) = 1;
  ReleaseSRWLockExclusive(v8);
  if ( __PAIR64__(*v6, v5) != __PAIR64__(v7, *v3) )
  {
    CompositorTracing::DwmHolographicInteropTextureSizeChanged<unsigned int &,unsigned int &,unsigned int &>(
      (int *)this + 524,
      v3,
      v6);
    CHolographicInteropTexture::ReleaseResources((RTL_SRWLOCK *)this);
  }
  *((_DWORD *)this + 550) = 0;
  *((_DWORD *)this + 534) = 1065353216;
  *(_QWORD *)((char *)this + 2140) = 0LL;
  *(_QWORD *)((char *)this + 2148) = 0LL;
  *(_QWORD *)((char *)this + 2156) = 1065353216LL;
  *(_QWORD *)((char *)this + 2164) = 0LL;
  *((_DWORD *)this + 543) = 0;
  *((_QWORD *)this + 272) = 1065353216LL;
  *((_QWORD *)this + 273) = 0LL;
  *((_DWORD *)this + 548) = 0;
  *((_DWORD *)this + 549) = 1065353216;
  v10 = *((_BYTE *)this + 2201) & 0xE9;
  *((_BYTE *)this + 2200) = -86;
  *((_BYTE *)this + 2201) = v10 | 0x29;
  CMILMatrix::Translate(
    (CHolographicInteropTexture *)((char *)this + 2136),
    (float)-*((_DWORD *)this + 532),
    (float)-*((_DWORD *)this + 533));
  CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 0x8000u);
  return 0LL;
}
