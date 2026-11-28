/*
 * XREFs of __FC_Report @ 0x180180DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x180122250 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ??R?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEBAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@1@@Z @ 0x18017BB58 (--R-$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEB.c)
 */

void __fastcall _FC_Report(int a1, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-D8h]
  int v14; // [rsp+38h] [rbp-D0h]
  int v15; // [rsp+40h] [rbp-C8h]
  _BYTE v16[168]; // [rsp+60h] [rbp-A8h] BYREF

  if ( fc::details::g_config )
  {
    v10 = *(_QWORD *)(fc::details::g_config + 72);
    if ( *(_QWORD *)(v10 + 864) )
    {
      v11 = v10 + 752;
      v12 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
              (__int64)v16,
              v10 + 872);
      wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::operator()(
        v11,
        a1,
        a2,
        a3,
        a4,
        a5,
        v13,
        v14,
        v15,
        a6,
        v12);
    }
  }
}
