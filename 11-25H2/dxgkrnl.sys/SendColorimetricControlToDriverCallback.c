/*
 * XREFs of SendColorimetricControlToDriverCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiControlModeBehavior@DXGADAPTER@@QEAAJPEAU_DXGKARG_CONTROLMODEBEHAVIOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SendColorimetricControlToDriverCallback(DXGADAPTER *this, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct _DXGKARG_CONTROLMODEBEHAVIOR v13; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v14[144]; // [rsp+30h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v14, this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v14, 0LL);
  v8 = 0;
  if ( v4 >= 0 )
  {
    if ( *((int *)this + 763) >= 2400 )
    {
      *(_QWORD *)&v13.Satisfied.0 = 0LL;
      v13.Request.Value = *(_DWORD *)(a2 + 20) != 0 ? 2 : 0;
      if ( (int)DXGADAPTER::DdiControlModeBehavior(this, &v13, v7) >= 0 )
      {
        if ( (*(_BYTE *)&v13.Satisfied.0 & 2) != 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10) + 24) = this;
          WdLogGlobalForLineNumber = 5191;
        }
        else if ( (*(_BYTE *)&v13.NotSatisfied.0 & 2) != 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10) + 24) = this;
          WdLogGlobalForLineNumber = 5196;
        }
        else
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10) + 24) = this;
          WdLogGlobalForLineNumber = 5201;
        }
      }
    }
  }
  else if ( v4 == -1073741130 )
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5);
    v9[3] = this;
    v9[4] = *((int *)this + 104);
    v9[5] = *((unsigned int *)this + 103);
    WdLogGlobalForLineNumber = 5171;
  }
  else
  {
    v8 = v4;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v14);
  return v8;
}
