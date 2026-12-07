/*
 * XREFs of ?MovePointer@Api@Cursor@InputTraceLogging@@SAXHHKPEAX_K@Z
 * Callers:
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall InputTraceLogging::Cursor::Api::MovePointer(int a1, int a2, int a3, void *a4, unsigned __int64 a5)
{
  bool v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // [rsp+60h] [rbp-20h] BYREF
  bool v16[3]; // [rsp+61h] [rbp-1Fh] BYREF
  int v17; // [rsp+64h] [rbp-1Ch] BYREF
  int v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+6Ch] [rbp-14h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  void *v21; // [rsp+78h] [rbp-8h] BYREF

  if ( dword_1403BFC60 )
  {
    if ( (qword_1403BFC70 & 8) != 0 && (qword_1403BFC78 & 8) == qword_1403BFC78 )
    {
      v9 = IS_USERCRIT_OWNED_AT_ALL();
      v12 = IS_USERCRIT_OWNED_EXCLUSIVE(v11, v10);
      if ( (unsigned int)dword_1403BFC60 > 4 && (qword_1403BFC70 & 8) != 0 && (qword_1403BFC78 & 8) == qword_1403BFC78 )
      {
        v15 = v12;
        v20 = a5;
        v16[0] = v9;
        v21 = a4;
        v17 = a3;
        v18 = a2;
        v19 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)&dword_1403BFC60,
          byte_14038D469,
          v13,
          v14,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)v16,
          (__int64)&v15);
      }
    }
  }
}
