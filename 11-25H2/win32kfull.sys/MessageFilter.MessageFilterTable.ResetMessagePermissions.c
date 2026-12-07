/*
 * XREFs of ?ResetMessagePermissions@MessageFilterTable@MessageFilter@@QEAAXXZ
 * Callers:
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     memset_0
 */

void __fastcall MessageFilter::MessageFilterTable::ResetMessagePermissions(MessageFilter::MessageFilterTable *this)
{
  _QWORD **v1; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rax

  v1 = (_QWORD **)*((_QWORD *)this + 1);
  if ( v1 && (v3 = *v1, ((unsigned __int8)*v1 & 1) == 0) )
  {
LABEL_15:
    v4 = v3;
    while ( v4 )
    {
      memset_0(v4 + 2, 0, 0x80uLL);
      if ( v3 )
      {
        v3 = (_QWORD *)*v3;
        v4 = v3;
        if ( ((unsigned __int8)v3 & 1) == 0 )
        {
          continue;
        }
      }
      for ( ++v1;
            (unsigned __int64)v1 < *((_QWORD *)this + 1) + 8 * ((unsigned __int64)*((unsigned int *)this + 1) >> 5);
            ++v1 )
      {
        v3 = *v1;
        if ( ((unsigned __int8)*v1 & 1) == 0 )
        {
          goto LABEL_15;
        }
      }
      return;
    }
  }
  else
  {
    for ( ++v1;
          (unsigned __int64)v1 < *((_QWORD *)this + 1) + 8 * ((unsigned __int64)*((unsigned int *)this + 1) >> 5);
          ++v1 )
    {
      v3 = *v1;
      if ( ((unsigned __int8)*v1 & 1) == 0 )
      {
        goto LABEL_15;
      }
    }
  }
}
