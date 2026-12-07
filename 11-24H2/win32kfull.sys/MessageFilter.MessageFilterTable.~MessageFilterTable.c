/*
 * XREFs of ??1MessageFilterTable@MessageFilter@@QEAA@XZ
 * Callers:
 *     ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall MessageFilter::MessageFilterTable::~MessageFilterTable(MessageFilter::MessageFilterTable *this)
{
  _QWORD **v1; // rdi
  _QWORD *v3; // rbx
  _QWORD *i; // rdx
  void *v5; // rcx
  void *v6; // rcx

  v1 = (_QWORD **)*((_QWORD *)this + 1);
  if ( v1 && (v3 = *v1, ((unsigned __int8)*v1 & 1) == 0) )
  {
LABEL_20:
    v5 = v3;
    while ( v5 )
    {
      for ( i = v1; (*i & 1) == 0; i = (_QWORD *)*i )
      {
        if ( (_QWORD *)*i == v3 )
        {
          *i = *v3;
          --*(_DWORD *)this;
          *v3 |= 0x8000000000000002uLL;
          v3 = i;
          break;
        }
      }
      Win32FreePool(v5);
      if ( v3 )
      {
        v3 = (_QWORD *)*v3;
        v5 = v3;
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
          goto LABEL_20;
        }
      }
      break;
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
        goto LABEL_20;
      }
    }
  }
  v6 = (void *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    Win32FreePool(v6);
  }
}
