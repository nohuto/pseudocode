/*
 * XREFs of ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 */

__int64 __fastcall CWindowList::SetOwner(CWindowList *this, struct CWindowData *a2, struct CWindowData *a3)
{
  __int64 v3; // rdi
  DWORD v4; // ebx
  struct CWindowData *v6; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r9
  struct CWindowData *i; // r8
  __int64 j; // rdx
  struct CWindowData *v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // r8d
  signed __int32 v17; // edi
  signed __int32 v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v21; // eax
  unsigned int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CWindowData *v24; // [rsp+48h] [rbp+10h] BYREF

  v24 = a2;
  v3 = *((_QWORD *)a2 + 75);
  v4 = 0;
  v6 = a2;
  if ( (struct CWindowData *)v3 == a3 )
  {
    return v4;
  }
  if ( v3 )
  {
    CWindowData::UpdateOwnerLists(a2, 0);
    v6 = v24;
  }
  *((_QWORD *)v6 + 75) = 0LL;
  if ( v3 )
  {
    v9 = *(_DWORD *)(v3 + 632);
    v10 = 0LL;
    v11 = *(_QWORD *)(v3 + 608);
    for ( i = v24; (unsigned int)v10 < v9; v10 = (unsigned int)(v10 + 1) )
    {
      if ( v24 == *(struct CWindowData **)(v11 + 8 * v10) )
      {
        break;
      }
    }
    if ( (unsigned int)v10 < v9 )
    {
      while ( (unsigned int)v10 < v9 - 1 )
      {
        *(_QWORD *)(v11 + 8 * v10) = *(_QWORD *)(v11 + 8LL * (unsigned int)(v10 + 1));
        v10 = (unsigned int)(v10 + 1);
        v9 = *(_DWORD *)(v3 + 632);
      }
      *(_DWORD *)(v3 + 632) = v9 - 1;
      i = v24;
    }
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v3 + 520); j = (unsigned int)(j + 1) )
    {
      if ( *(struct CWindowData **)(*(_QWORD *)(*(_QWORD *)(v3 + 496) + 8 * j) + 64LL) == i )
      {
        v18 = CWindowData::NotifyRepresentationChanged((CWindowData *)v3);
        v4 = v18;
        if ( v18 >= 0 )
        {
          goto LABEL_24;
        }
        v22 = 4929;
        goto LABEL_19;
      }
    }
  }
  else
  {
LABEL_24:
    i = v24;
  }
  *((_QWORD *)i + 75) = a3;
  if ( !a3 )
  {
    goto LABEL_21;
  }
  v14 = v24;
  if ( a3 == v24 )
  {
    goto LABEL_22;
  }
  v15 = *((_DWORD *)a3 + 158);
  v16 = v15 + 1;
  if ( v15 + 1 < v15 )
  {
    v4 = -2147024362;
    v21 = 179;
    v17 = -2147024362;
    goto LABEL_32;
  }
  if ( v16 > *((_DWORD *)a3 + 157) )
  {
    v17 = DynArrayImpl<0>::AddMultipleAndSet((__int64)a3 + 608, 8u, 1, &v24);
    v4 = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_17;
    }
    v21 = 190;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v21, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x134Eu, 0LL);
    return v4;
  }
  *(_QWORD *)(*((_QWORD *)a3 + 76) + 8LL * *((unsigned int *)a3 + 158)) = v24;
  *((_DWORD *)a3 + 158) = v16;
LABEL_17:
  CWindowData::CheckOwnedWindowEligibility(v24);
  v18 = CWindowData::NotifyRepresentationChanged(a3);
  v4 = v18;
  if ( v18 < 0 )
  {
    v22 = 4947;
LABEL_19:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, v22, 0LL);
    return v4;
  }
LABEL_21:
  v14 = v24;
LABEL_22:
  v19 = CWindowList::ReevaluateAutoParenting(this, v14, 0);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4950LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
