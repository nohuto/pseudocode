/*
 * XREFs of ?AreAnimateUpdatesRequired@CComposition@@IEAA_NXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?GetChannelNoRef@CAnimation@@UEAAPEAVCChannelContext@@XZ
 *     ?HasPrimitives@CAnimation@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::AreAnimateUpdatesRequired(CComposition *this)
{
  unsigned int v1; // ebp
  char v2; // r12
  unsigned __int8 v3; // si
  __int64 i; // rdi
  __int64 v6; // rbx
  bool (__fastcall *v7)(CAnimation *__hidden); // rax
  CAnimation *v8; // rcx
  bool (__fastcall *v9)(CAnimation *__hidden); // rax
  char v10; // al
  CAnimation *v12; // rcx
  __int64 (*v13)(void); // rax
  struct CChannelContext *ChannelNoRef; // rax

  v1 = *((_DWORD *)this + 1486);
  v2 = BYTE2(Microsoft_Windows_Dwm_CoreEnableBits) & 1;
  v3 = 0;
  for ( i = 0LL; (!v3 || v2) && (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(8 * i + *((_QWORD *)this + 740));
    v7 = *(bool (__fastcall **)(CAnimation *__hidden))(*(_QWORD *)v6 + 8LL);
    if ( v7 != CAnimation::IsAnimate )
    {
      v10 = v7(*(CAnimation **)(8 * i + *((_QWORD *)this + 740)));
      goto LABEL_13;
    }
    v8 = (CAnimation *)(v6 - 72);
    v9 = *(bool (__fastcall **)(CAnimation *__hidden))(*(_QWORD *)(v6 - 72) + 192LL);
    if ( v9 == CAnimation::HasEnded )
    {
      if ( *((_BYTE *)v8 + 293) || !CAnimation::HasPrimitives(v8) )
      {
LABEL_18:
        v10 = 0;
        goto LABEL_13;
      }
    }
    else if ( v9(v8) )
    {
      goto LABEL_18;
    }
    if ( !*(_DWORD *)(v6 + 32) || *(_BYTE *)(v6 + 222) || *(_BYTE *)(v6 + 224) && *(_BYTE *)(v6 + 220) )
    {
      goto LABEL_18;
    }
    v10 = 1;
LABEL_13:
    if ( v10 )
    {
      v3 = 1;
      if ( v2 )
      {
        v12 = *(CAnimation **)(8 * i + *((_QWORD *)this + 740));
        v13 = *(__int64 (**)(void))(*(_QWORD *)v12 + 16LL);
        if ( (char *)v13 == (char *)CAnimation::GetChannelNoRef )
        {
          ChannelNoRef = CAnimation::GetChannelNoRef(v12);
        }
        else
        {
          ChannelNoRef = (struct CChannelContext *)v13();
        }
        if ( ChannelNoRef )
        {
          ++*((_DWORD *)ChannelNoRef + 31);
          *((_BYTE *)this + 6505) = 1;
        }
      }
    }
  }
  return v3;
}
