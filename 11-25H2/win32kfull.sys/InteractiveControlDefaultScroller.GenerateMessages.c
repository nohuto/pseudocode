/*
 * XREFs of ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?GenerateScrollInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 *     ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 *     ?UpdateWindow@InteractiveControlDefaultScroller@@AEAAJPEAPEAUtagWND@@@Z
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateMessages(
        InteractiveControlDefaultScroller *a1,
        __int64 a2,
        __int64 a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  unsigned int v7; // ebx
  int updated; // eax
  int v9; // eax
  __int64 v10; // rdx
  struct tagWND *v12; // [rsp+30h] [rbp-10h] BYREF
  const size_t *v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF

  *((_DWORD *)a1 + 14) = a3;
  LODWORD(v13) = 0;
  LOWORD(v14) = 0;
  v12 = 0LL;
  if ( (unsigned int)(a3 - 1) <= 1 )
  {
    updated = InteractiveControlDefaultScroller::UpdateWindow(a1, &v12);
    v7 = updated;
    if ( updated >= 0 )
    {
      updated = InteractiveControlDefaultScroller::UpdateTime((LARGE_INTEGER *)a1, (int *)&v13);
      v7 = updated;
      if ( updated >= 0 )
      {
        if ( (_DWORD)v13 )
        {
          InteractiveControlDefaultScroller::Reset(a1, v12);
        }
        v9 = *((_DWORD *)a1 + 15);
        v10 = *(unsigned int *)(a2 + 24);
        if ( v9 && (int)v10 > 0 != v9 > 0 )
        {
          *((_DWORD *)a1 + 15) = v10;
          v7 = 0;
          InteractiveControlDefaultScroller::Reset(a1, v12);
          return v7;
        }
        *((_DWORD *)a1 + 15) = v10;
        updated = InteractiveControlDefaultScroller::UpdateBallistics(a1, v10);
        v7 = updated;
        if ( updated >= 0 )
        {
          updated = InteractiveControlDefaultScroller::GenerateWheelDelta(a1, (__int16 *)&v14);
          v7 = updated;
          if ( updated >= 0 )
          {
            updated = InteractiveControlDefaultScroller::GenerateWheelMessage(a1, v14, v12, a4);
            v7 = updated;
            if ( updated >= 0 || (unsigned int)dword_1403BFD08 <= 2 )
            {
              return v7;
            }
          }
          else if ( (unsigned int)dword_1403BFD08 <= 2 )
          {
            return v7;
          }
        }
        else if ( (unsigned int)dword_1403BFD08 <= 2 )
        {
          return v7;
        }
      }
      else if ( (unsigned int)dword_1403BFD08 <= 2 )
      {
        return v7;
      }
    }
    else if ( (unsigned int)dword_1403BFD08 <= 2 )
    {
      return v7;
    }
    v14 = updated;
    goto LABEL_24;
  }
  v7 = -1073700861;
  if ( (unsigned int)dword_1403BFD08 > 2 )
  {
    v14 = -1073700861;
LABEL_24:
    v13 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFD08,
      byte_14038D53F,
      a3,
      (__int64)a4,
      &v13,
      (__int64)&v14);
  }
  return v7;
}
