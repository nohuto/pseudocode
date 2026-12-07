/*
 * XREFs of ??1CAnimation@@UEAA@XZ
 * Callers:
 *     ??_GCAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CBaseAnimation@@UEAA@XZ
 *     ?EndAnimation@CAnimation@@AEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimation::~CAnimation(CAnimation *this, __int64 a2, __int64 a3, const char *a4)
{
  CAnimation *v5; // rcx
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 i; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx

  *(_QWORD *)this = &CAnimation::`vftable'{for `CResource'};
  v5 = (CAnimation *)((char *)this + 72);
  v6 = *((_BYTE *)this + 293) == 0;
  *(_QWORD *)v5 = &CAnimation::`vftable'{for `IAnimationResource'};
  *((_QWORD *)this + 15) = &CAnimation::`vftable';
  if ( v6 && *((_QWORD *)this + 16) && *((_DWORD *)this + 26) )
  {
    CAnimation::UpdateAnimateValues(v5, a2, a3, a4);
  }
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((_QWORD *)this + 28);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CAnimation::EndAnimation(this);
  if ( *((_BYTE *)this + 293) && *((_DWORD *)this + 26) )
  {
    v10 = 0;
    do
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 10) + 16LL * v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      ++v10;
    }
    while ( v10 < *((_DWORD *)this + 26) );
    *((_DWORD *)this + 26) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 80, 0x10u);
  }
  v9 = *((_QWORD *)this + 18);
  if ( v9 )
  {
    v11 = *(unsigned int *)(v9 + 96);
    v12 = 0LL;
    for ( i = *(_QWORD *)(v9 + 72); (unsigned int)v12 < (unsigned int)v11; v12 = (unsigned int)(v12 + 1) )
    {
      if ( this == *(CAnimation **)(i + 8 * v12) )
      {
        break;
      }
    }
    if ( (unsigned int)v12 < (unsigned int)v11 )
    {
      if ( (unsigned int)v12 < (int)v11 - 1 )
      {
        do
        {
          v11 = (unsigned int)(v12 + 1);
          *(_QWORD *)(i + 8 * v12) = *(_QWORD *)(i + 8 * v11);
          v12 = v11;
        }
        while ( (unsigned int)v11 < *(_DWORD *)(v9 + 96) - 1 );
      }
      --*(_DWORD *)(v9 + 96);
    }
    v15 = *((_QWORD *)this + 18);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, v11, v9, i);
    }
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 152);
  CBaseAnimation::~CBaseAnimation(this);
}
