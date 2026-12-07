/*
 * XREFs of ?Serialize@CDisplayNode@@QEAAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 * Callers:
 *     ?SerializeNodeArray@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetDisplayName@CDisplayNode@@QEAAPEBDXZ
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?GetNodeMode@CDisplayNode@@QEAAIXZ
 *     memcpy_s_0
 */

__int64 __fastcall CDisplayNode::Serialize(CDisplayNode *this, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  const char *DisplayName; // r14
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edx
  unsigned int v14; // r15d
  unsigned int v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  _QWORD *v20; // rax
  __int64 *Next; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // r10
  unsigned int j; // ecx
  _QWORD *v25; // rax
  unsigned __int64 v26; // rdx
  int Source; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *i; // [rsp+28h] [rbp-40h] BYREF

  DisplayName = CDisplayNode::GetDisplayName(this);
  if ( *a4 > 0x1000 )
  {
    return (unsigned int)-2147024774;
  }
  if ( memcpy_s_0((void *const)(*a3 + *a4), 4096 - *a4, "NODE", 5uLL) )
  {
    return (unsigned int)-2147024774;
  }
  v9 = *a4;
  v10 = *a4 + 5;
  *a4 = v10;
  if ( (unsigned int)v10 > 0x1000 )
  {
    return (unsigned int)-2147024774;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( DisplayName[v12] );
  if ( memcpy_s_0((void *const)(*a3 + v10), 4091 - v9, DisplayName, (unsigned int)(v12 + 1)) )
  {
    return (unsigned int)-2147024774;
  }
  do
  {
    ++v11;
  }
  while ( DisplayName[v11] );
  v13 = *a4 + v11;
  *a4 = v13 + 1;
  Source = *(_DWORD *)(*(_QWORD *)this + 40LL);
  if ( (unsigned int)(v13 + 1) > 0x1000 )
  {
    return (unsigned int)-2147024774;
  }
  if ( memcpy_s_0((void *const)(*a3 + (unsigned int)(v13 + 1)), (unsigned int)(4095 - v13), &Source, 4uLL) )
  {
    return (unsigned int)-2147024774;
  }
  v14 = *a4;
  v15 = *a4 + 4;
  *a4 = v15;
  Source = CDisplayNode::GetNodeMode(this);
  if ( v15 > 0x1000 )
  {
    return (unsigned int)-2147024774;
  }
  if ( memcpy_s_0((void *const)(*a3 + v15), 4092 - v14, &Source, 4uLL) )
  {
    return (unsigned int)-2147024774;
  }
  v16 = *a4;
  v17 = *a4 + 4;
  *a4 = v17;
  Source = *((_DWORD *)this + 6);
  if ( (unsigned int)v17 > 0x1000 || memcpy_s_0((void *const)(*a3 + v17), 4092 - v16, &Source, 4uLL) )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v19 = 0;
    *a4 += 4;
    v20 = (_QWORD *)*((_QWORD *)this + 1);
    for ( i = v20; v20; v20 = i )
    {
      Next = ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v18, &i);
      v19 = -2147023728;
      v22 = *(_QWORD *)(a2 + 16);
      if ( v22 )
      {
        v23 = *Next;
        for ( j = 0; j < v22; ++j )
        {
          if ( j >= v22 )
          {
            goto LABEL_30;
          }
          v25 = *(_QWORD **)a2;
          if ( !*(_QWORD *)a2 )
          {
            goto LABEL_30;
          }
          v26 = 0LL;
          if ( j )
          {
            do
            {
              v25 = (_QWORD *)*v25;
              ++v26;
            }
            while ( v26 < j );
            if ( !v25 )
            {
LABEL_30:
              ATL::AtlThrowImpl(-2147467259);
            }
          }
          if ( v23 == v25[2] )
          {
            Source = j;
            v19 = 0;
          }
        }
      }
      if ( v19 < 0 )
      {
        break;
      }
      if ( *a4 > 0x1000 || memcpy_s_0((void *const)(*a3 + *a4), 4096 - *a4, &Source, 4uLL) )
      {
        return (unsigned int)-2147024774;
      }
      *a4 += 4;
    }
  }
  return (unsigned int)v19;
}
