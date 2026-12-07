/*
 * XREFs of ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 *     __security_check_cookie
 */

void __fastcall ConflictItemTile::OnEvent(ConflictItemTile *this, struct DirectUI::Event *a2)
{
  __int64 Value; // rbx
  int Int; // edi
  __int64 v6; // r8
  ConflictItemTile *v7; // rcx
  int Response; // ebx
  _QWORD *AggregatedInterruptResponseFromSingle; // rax
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // ebx
  struct UID (__high *v13)(void); // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF
  void *v15; // [rsp+30h] [rbp-48h]
  _QWORD *v16; // [rsp+48h] [rbp-30h]

  if ( *((_DWORD *)a2 + 5)
    || (v13 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13)) )
  {
    InterruptButton::OnEvent(this, a2);
  }
  else
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)ConflictItemTile::TileTypeProp, 2LL, 0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    v7 = this;
    v14 = *(_QWORD *)a2;
    if ( Int == 3 )
    {
      v15 = ConflictItemTile::LaunchDialog;
    }
    else
    {
      v15 = ConflictItemTile::InterruptClick;
      Response = InterruptButton::GetResponse((__int64)this);
      AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                1,
                                                Response);
      v10 = *((_QWORD *)this + 29);
      v11 = Response - 4;
      if ( v11 )
      {
        v12 = v11 - 5;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            *(_DWORD *)(v10 + 16) = 2;
          }
        }
        else
        {
          *(_DWORD *)(v10 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v10 + 16) = 0;
      }
      v16 = AggregatedInterruptResponseFromSingle;
      v7 = this;
    }
    LOBYTE(v6) = 1;
    DirectUI::Element::FireEvent((__int64)v7, (__int64)&v14, v6, 0LL);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
