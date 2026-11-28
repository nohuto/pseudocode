/*
 * XREFs of ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x1802BB8D4
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B4740 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-UnlockAndFreeResource@@YAX0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802BD60C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-UnlockAndFreeResource@@YAX0@ZU-$inte.c)
 * Callees:
 *     <none>
 */

void __fastcall UnlockAndFreeResource(void *a1)
{
  if ( a1 )
    FreeResource(a1);
}
