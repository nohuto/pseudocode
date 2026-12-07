/*
 * XREFs of ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 * Callers:
 *     ?SetMessageFilterPermissions@tagPROCESSINFO@@QEAA_NI_N@Z
 *     ?SetWindowMessageFilterPermissions@tagPROCESSINFO@@QEAA_NPEAUtagWND@@IUMessageFilterPermissions@MessageFilter@@@Z
 *     FreeProcessMessageFilter
 *     FreeWindowMessageFilter
 * Callees:
 *     ??1MessageFilterTable@MessageFilter@@QEAA@XZ
 */

MessageFilter::MessageFilterTable *__fastcall MessageFilter::MessageFilterTable::`scalar deleting destructor'(
        MessageFilter::MessageFilterTable *this)
{
  MessageFilter::MessageFilterTable::~MessageFilterTable(this);
  Win32FreePool(this);
  return this;
}
