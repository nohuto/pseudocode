/*
 * XREFs of ?HandleCompletedTasks@CEffectCompilationService@@QEAAXXZ
 * Callers:
 *     ?UpdateDelayedWorkStatus@CComposition@@QEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Change_array@?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@AEAAXQEAPEAVCVectorShape@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     memmove_0
 */

void __fastcall CEffectCompilationService::HandleCompletedTasks(CEffectCompilationService *this)
{
  _RTL_CRITICAL_SECTION *v1; // r15
  unsigned __int64 v3; // rbp
  unsigned int v4; // ebx
  __int64 v5; // r14
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  const void **v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *i; // rbx
  char *v14; // rcx
  char *v15; // r15
  __int64 v16; // r13
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r12
  _QWORD *v20; // rax
  void *v21; // rcx
  char *v22; // r8
  _BYTE *v23; // rdx
  size_t v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  char *v30; // [rsp+70h] [rbp+8h]
  __int64 v31; // [rsp+78h] [rbp+10h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v3 = 0LL;
  if ( *((_DWORD *)this + 50) )
  {
    do
    {
      v4 = 0;
      v5 = **((_QWORD **)this + 8);
      *(_BYTE *)(v5 + 96) = 1;
      if ( *(_DWORD *)(v5 + 48) )
      {
        do
        {
          CCompiledEffectTemplate::OnCompilationCompleted(*(CCompiledEffectTemplate **)(*(_QWORD *)(v5 + 24) + 8LL * v4++));
        }
        while ( v4 < *(_DWORD *)(v5 + 48) );
      }
      *(_DWORD *)(v5 + 48) = 0;
      DynArrayImpl<0>::ShrinkToSize(v5 + 24, 8u);
      v6 = *((_DWORD *)this + 22);
      if ( v6 )
      {
        v7 = *((_QWORD *)this + 8);
        v8 = 0LL;
        if ( v6 != 1 )
        {
          do
          {
            *(_QWORD *)(v7 + 8 * v8) = *(_QWORD *)(v7 + 8LL * (unsigned int)(v8 + 1));
            v8 = (unsigned int)(v8 + 1);
            v6 = *((_DWORD *)this + 22);
          }
          while ( (unsigned int)v8 < v6 - 1 );
        }
        *((_DWORD *)this + 22) = v6 - 1;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x19Au, 0LL);
      }
    }
    while ( (*((_DWORD *)this + 50))-- != 1 );
  }
  if ( *((_BYTE *)this + 242) )
  {
    v10 = (const void **)((char *)this + 216);
    *((_BYTE *)this + 242) = 0;
    v11 = *((_QWORD *)this + 27);
    if ( v11 != *((_QWORD *)this + 28) )
    {
      *((_QWORD *)this + 28) = v11;
    }
    if ( !*((_BYTE *)this + 240) )
    {
      v12 = (_QWORD *)*((_QWORD *)this + 13);
      for ( i = (_QWORD *)*v12; ; i = (_QWORD *)*i )
      {
        while ( 1 )
        {
          if ( i == v12 )
          {
            v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
            goto LABEL_31;
          }
          if ( *(int *)(i[4] + 72LL) > 1 )
          {
            break;
          }
LABEL_29:
          i = (_QWORD *)*i;
        }
        v14 = (char *)*((_QWORD *)this + 29);
        v15 = (char *)*((_QWORD *)this + 28);
        if ( v15 == v14 )
        {
          v16 = (v15 - (_BYTE *)*v10) >> 3;
          if ( v16 == 0x1FFFFFFFFFFFFFFFLL )
          {
            std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
          }
          v17 = (v14 - (_BYTE *)*v10) >> 3;
          v18 = v17 >> 1;
          if ( v17 <= 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1) )
          {
            v19 = v16 + 1;
            if ( v18 + v17 >= v16 + 1 )
            {
              v19 = v18 + v17;
            }
            if ( v19 > 0x1FFFFFFFFFFFFFFFLL )
            {
              std::_Throw_bad_array_new_length();
            }
          }
          else
          {
            v19 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v20 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v19);
          v20[v16] = i[2];
          v21 = v20;
          v22 = (char *)*((_QWORD *)this + 28);
          v31 = (__int64)v20;
          v30 = (char *)&v20[v16];
          v23 = *v10;
          if ( v15 == v22 )
          {
            v24 = v22 - v23;
          }
          else
          {
            memmove_0(v20, v23, v15 - v23);
            v23 = v15;
            v24 = *((_QWORD *)this + 28) - (_QWORD)v15;
            v21 = v30 + 8;
          }
          memmove_0(v21, v23, v24);
          std::vector<CVectorShape *>::_Change_array((__int64)this + 216, v31, v16 + 1, v19);
          goto LABEL_29;
        }
        *(_QWORD *)v15 = i[2];
        *((_QWORD *)this + 28) += 8LL;
      }
    }
  }
LABEL_31:
  if ( g_pComposition )
  {
    v3 = *((_QWORD *)g_pComposition + 115);
  }
  v25 = *((_DWORD *)this + 50);
  v26 = *((_DWORD *)this + 22);
  *((_QWORD *)this + 26) = v3;
  if ( v25 < v26 )
  {
    v27 = 8LL * v25;
    v28 = v26 - v25;
    do
    {
      v27 += 8LL;
      v29 = *(_QWORD *)(v27 + *((_QWORD *)this + 8) - 8);
      if ( v3 >= *(_QWORD *)(v29 + 8) - 1LL )
      {
        v3 = *(_QWORD *)(v29 + 8) - 1LL;
      }
      *((_QWORD *)this + 26) = v3;
      --v28;
    }
    while ( v28 );
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
