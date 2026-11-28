/*
 * XREFs of ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801C8500
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CC65C (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(CUIDisplayStateMachine *this)
{
  void (***v2)(void); // rcx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  void (*v9)(void); // rax
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx

  v2 = (void (***)(void))*((_QWORD *)this + 11);
  if ( v2 )
  {
    *((_BYTE *)this + 97) = 0;
    v3 = *(_DWORD *)this;
    if ( v3 > 7 )
    {
      v10 = v3 - 8;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                if ( v14 != 1 )
                  return;
                v9 = (*v2)[19];
              }
              else
              {
                v9 = (*v2)[18];
              }
            }
            else
            {
              v9 = (*v2)[17];
            }
          }
          else
          {
            v9 = (*v2)[16];
          }
        }
        else
        {
          v9 = (*v2)[15];
        }
      }
      else
      {
        v9 = (*v2)[14];
      }
    }
    else if ( v3 == 7 )
    {
      v9 = (*v2)[12];
    }
    else if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( v8 )
              {
                if ( v8 != 1 )
                  return;
                v9 = (*v2)[11];
              }
              else
              {
                v9 = (*v2)[9];
              }
            }
            else
            {
              v9 = (*v2)[7];
            }
          }
          else
          {
            v9 = (*v2)[5];
          }
        }
        else
        {
          v9 = (*v2)[3];
        }
      }
      else
      {
        v9 = (*v2)[2];
      }
    }
    else
    {
      v9 = **v2;
    }
    v9();
  }
}
